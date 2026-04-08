#include "LinkedList.hpp"
#include "Player.h"

#include <fstream>
#include <iostream>
#include <cstdlib>
#include <ctime> 
#include <vector>
#include <string>
using namespace std;





int main(){

    //random number gererator
    srand(time(0));
    rand();

    ofstream fileOut( "Game Scores" );

    if( fileOut.fail() ) {

        cerr << "Error opening file to write" << endl;
        return -1;

    }

    //number of players
    unsigned int playerNum = 0;

    vector<int> remove;

    //list of all of the players
    LinkedList<Player*> *players = new LinkedList<Player*>;

    //all possible cards in a deck; used to refill the vector of usable cards after each round
    string allCards[] = {"AS", "2S", "3S", "4S", "5S", "6S", "7S", "8S", "9S", "10S", "JS", "QS", "KS", 
                        "AC", "2C", "3C", "4C", "5C", "6C", "7C", "8C", "9C", "10C", "JC", "QC", "KC",
                        "AH", "2H", "3H", "4H", "5H", "6H", "7H", "8H", "9H", "10H", "JH", "QH", "KH",
                        "AD", "2D", "3D", "4D", "5D", "6D", "7D", "8D", "9D", "10D", "JD", "QD", "KD", };
    
    //a vector of all of the playable cards; once a card is used in a round, it is removed from the vector until the next round
    vector<string> playableCards;

    //introduction
    cout << "\nWelcome to JackBlack! The low budget BlackJack game!" << endl;
    cout << endl;

    // getting a value for the number of players
    cout << "how many players will be playing (no more than 5): ";
    cin >> playerNum;

    //checking that player entered number in range
    while(playerNum > 5 || playerNum < 1){


        cout << "\nLet's try that again. No more than 5 players and no less than 1: ";
        cin >> playerNum;

    }

    //creating nodes for the number of players listed

    unsigned int i = 0;
    while(i < playerNum){

        Player *pPlayer = new Player(i+1);
        players->insert(players->size(), pPlayer);
        i++;

    }

    //loop that keeps the game going for as long as the player wants to or until all players run out of money
    while(players->size() > 0){

        //setting the current player to the first player
        Player *pCurPlayer = players->get(0);

        //removes all old "cards" from vector so it can be filled with a full deck
        playableCards.clear();

        //refilling vector with all possible cards
        int i = 0;
        while(i < 52){
            
            playableCards.push_back(allCards[i]);
            i++;

        }

        //making dealer player
        Player *dealer = new Player;

        //dealing cards to dealer    
        int randCard1 = rand() % (playableCards.size() - 1 + 1) + 1;
        dealer->addCard(playableCards[randCard1]);
        playableCards.erase(playableCards.begin() + randCard1-1);

        int randCard2 = rand() % (playableCards.size() - 1 + 1) + 1;
        dealer->addCard(playableCards[randCard2]);
        playableCards.erase(playableCards.begin() + randCard1-1);

        //going through each of the players bets
        unsigned int h = 0;
        while(h < players->size()){

            //denoting the player
            cout << "\nPlayer #" << pCurPlayer->getPlayerNum() << " is up!" << endl;

            //outputting the money the player has before and after their bet
            cout << "\nMoney: $" << pCurPlayer->getMoney() << "\n" << endl;
            
            pCurPlayer->bet();

            cout << "\nMoney now: $" << pCurPlayer->getMoney() << endl;

            h++;

            //move to the next player if it's not already the last player
            if(h < players->size()){

                pCurPlayer = players->get(h);

            }

        }

        pCurPlayer = players->get(0);

        //going through each of the players cards
        unsigned int k = 0;
        while(k < players->size()){
            
            pCurPlayer->clearCards();

            //giving player cards
            randCard1 = rand() % (playableCards.size() - 1 + 1) + 1;
            pCurPlayer->addCard(playableCards[randCard1]);
            playableCards.erase(playableCards.begin() + randCard1-1);

            randCard2 = rand() % (playableCards.size() - 1 + 1) + 1;
            pCurPlayer->addCard(playableCards[randCard2]);
            playableCards.erase(playableCards.begin() + randCard1-1);

            k++;

            //move to the next player if it's not already the last player
            if(k < players->size()){

                pCurPlayer = players->get(k);

            }
        }

        pCurPlayer = players->get(0);

        //going through each of the players actions
        unsigned int z = 0;
        while(z < players->size()){

            //denoting the player
            cout << "\nPlayer #" << pCurPlayer->getPlayerNum() << " is up!" << endl;
            
            //asking if the player would like to hit or stand
            bool stand = false;
            while(stand == false && pCurPlayer->getCardValue() <= 21){

                int hit_stand = 0;

                

                //makes sure input is valid
                while( true ) {

                    //prompting the user to hit or stand
                    pCurPlayer->displayCards();
                    cout << "Your current card value is: " << pCurPlayer->getCardValue() << endl;
                    cout << "What would you like to do (1 or 2):" << endl;
                    cout << "1) Hit" << endl;
                    cout << "2) Stand\n" << endl;
                    cout << "CHOICE: ";
                    cin >> hit_stand;
                    cout << endl;

                    if( hit_stand == 1 || hit_stand == 2) break;

                    cout << "Let's try that again." << endl;

                }

                //if hit give another card
                if(hit_stand == 1){
                    
                    randCard1 = rand() % (playableCards.size() - 1 + 1) + 1;
                    pCurPlayer->addCard(playableCards[randCard1]);
                    playableCards.erase(playableCards.begin() + randCard1-1);

                    stand = false;

                    if(pCurPlayer->getCardValue() > 21){

                    pCurPlayer->displayCards();
                    cout << "Your current card value is: " << pCurPlayer->getCardValue() << endl;
                    cout << "BUST!!!" << endl;
                    cout << "You now have $" << pCurPlayer->getMoney() << "!" << endl;

                    }

                }

                //if stand move to next player
                if(hit_stand == 2){

                    stand = true;

                }
                
            }

            z++;

            //move to the next player if it's not already the last player
            if(z < players->size()){

                pCurPlayer = players->get(z);

            }

        }

        //dealer moves
        if(pCurPlayer->getCardValue() <=21){

            cout << "Now it's the dealer's turn!\n" << endl;

            dealer->displayCards();

            cout << "The dealer's current card value is: " << dealer->getCardValue() << endl;

            while(dealer->getCardValue() < 17){
                
                cout << "\nThe dealert Hits." << endl;

                randCard1 = rand() % (playableCards.size() - 1 + 1) + 1;
                dealer->addCard(playableCards[randCard1]);
                playableCards.erase(playableCards.begin() + randCard1-1);
                dealer->displayCards();

                cout << "The dealer's current card value is: " << dealer->getCardValue() << endl;

                if(dealer->getCardValue() > 21){

                    cout << "\nDealer Busted!" << endl;
                    dealer->setCardValue(0);

                }

            }

        }

        pCurPlayer = players->get(0);

        //win and lose components
        unsigned int x = 0;
        while(x < players->size()){

            //denoting the player
            cout << "\nPlayer #" << pCurPlayer->getPlayerNum() << " is up!" << endl;

            //win

            if(pCurPlayer->getCardValue() == dealer->getCardValue()){

                pCurPlayer->setMoney(pCurPlayer->getMoney() + pCurPlayer->getBet());
                cout << "\nYou tied." << endl;
                cout << "You now have $" << pCurPlayer->getMoney() << "!" << endl;

            }

            if((pCurPlayer->getCardValue() > dealer->getCardValue() && pCurPlayer->getCardValue() < 21) || (dealer->getCardValue() > 21 && pCurPlayer->getCardValue() < 21)){

                pCurPlayer->setMoney(pCurPlayer->getMoney() + (pCurPlayer->getBet() * 2));
                cout << "\nYou won $" << pCurPlayer->getBet() << "!" << endl;
                cout << "You now have $" << pCurPlayer->getMoney() << "!" << endl;
                
            }
            
            if(pCurPlayer->getCardValue() == 21 && pCurPlayer->getCardValue() != dealer->getCardValue()){

                pCurPlayer->setMoney(pCurPlayer->getMoney() + (pCurPlayer->getBet() * 2.5));
                cout << "\nBLACk JACK! You won $" << pCurPlayer->getBet() + pCurPlayer->getBet()/2 << "!" << endl;
                cout << "You now have $" << pCurPlayer->getMoney() << "!" << endl;

            }

            //lose
            if(dealer->getCardValue() > pCurPlayer->getCardValue() && dealer->getCardValue() <= 21){

                cout << "\nYou lost." << endl;
                cout << "You now have $" << pCurPlayer->getMoney() << "!" << endl;

            }

            x++;

            //move to the next player if it's not already the last player
            if(x < players->size()){

                pCurPlayer = players->get(x);

            }

        }

        pCurPlayer = players->get(0);

        //asking each player if they would like to play again
        unsigned int y = 0;
        while(y < players->size()){
        
            int playNum = 0;

            string playerName = "";            

            if(pCurPlayer->getMoney() > 0){
                
                

                //makes sure input is valid
                while( 0 == 0 ) {
                    
                    cout << "\nWould you like to play another round (1 or 2)?" << endl;
                    cout << "1. yes" << endl;
                    cout << "2. no" << endl;
                    cout << endl;
                    cin >> playNum;

                    if( playNum == 1 || playNum == 2) break;

                    cout << "Let's try that again." << endl;

                }

                if(playNum == 2){

                    cout << "\nPlayer #" << pCurPlayer->getPlayerNum() << " What is your name: ";
                    cin >> playerName;

                    cout << playerName << " left with $" << pCurPlayer->getMoney() << endl;
                    fileOut << playerName << " left with $" << pCurPlayer->getMoney() << endl;
                    remove.push_back(pCurPlayer->getPlayerNum()-1);

                }

            }else{
                
                cout << "\nPlayer #" << pCurPlayer->getPlayerNum() << " What is your name: ";
                cin >> playerName;

                cout << playerName << " left with $" << pCurPlayer->getMoney() << endl;
                fileOut << playerName << " left with $" << pCurPlayer->getMoney() << endl;
                remove.push_back(pCurPlayer->getPlayerNum()-1);
                
            }

                y++;

            //move to the next player if it's not already the last player
            if(y < players->size()){

                pCurPlayer = players->get(y);

            }

        }


        cout << remove.size()<< endl;
        unsigned int a = remove.size();
        while(a > 0){
            // cout << a << endl;
            // cout << remove[a] << endl;
            players->remove(remove[a]);
            a++;
        }

        dealer->clearCards();
        
        

    }

    
    fileOut.close();

    return 0;
}