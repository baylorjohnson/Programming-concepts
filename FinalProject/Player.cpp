#include "Player.h"



Player::Player(){

    mMoney = 100;
    mBet = 0;
    mCardValue = 0;
    mPlayerNum = 0;
    mKeepPlaying = true;

}


Player::Player(int num){

    mMoney = 100;
    mBet = 0;
    mCardValue = 0;
    mPlayerNum = num;
    mKeepPlaying = true;

}


void Player::setMoney(int money){

    mMoney = money;

}


int Player::getMoney(){

    return mMoney;

}


void Player::setBet(int bet){

    mBet = bet;

}


int Player::getBet(){

    return mBet;

}


void Player::setCardValue(int val){

    mCardValue = val;

}


int Player::getCardValue(){

    mCardValue = 0;

    unsigned int i = 0;
    while(i < cards.size()){

        if(this->cards[i][0] == 'A'){

            mCardValue += 11;

            if(mCardValue > 21){

                mCardValue -= 10;

            }

        }
        if(this->cards[i][0] == '2'){

            mCardValue += 2;
            
        }
        if(this->cards[i][0] == '3'){

            mCardValue += 3;
            
        }
        if(this->cards[i][0] == '4'){

            mCardValue += 4;
            
        }
        if(this->cards[i][0] == '5'){

            mCardValue += 5;
            
        }
        if(this->cards[i][0] == '6'){

            mCardValue += 6;
            
        }
        if(this->cards[i][0] == '7'){

            mCardValue += 7;
            
        }
        if(this->cards[i][0] == '8'){

            mCardValue += 8;
            
        }
        if(this->cards[i][0] == '9'){

            mCardValue += 9;
            
        }
        if(this->cards[i][0] == '1' || this->cards[i][0] == 'J' || this->cards[i][0] == 'Q' || this->cards[i][0] == 'K'){

            mCardValue += 10;
            
        }

        i++;

    }

    return mCardValue;

}


void Player::addCard(string card){

    cards.push_back(card);

}


void Player::displayCards(){

    unsigned int i = 0;
    while(i < cards.size()){

        cout << "  ________  " << endl;
        cout << " /        \\ " << endl;
        cout << "|          |" << endl;
        cout << "|          |" << endl;
        cout << "|    " << cards[i] << "    |" << endl;
        cout << "|          |" << endl;
        cout << "|          |" << endl;
        cout << " \\________/ " << endl;
        cout << endl;

        i++;

    }
}


void Player::bet(){

    mBet = 0;
    cout << "How much would you like to bet ($1-$100): $";
    cin >> mBet;

    while(mBet < 1 || mBet > 100 || mBet > mMoney){

        mBet = 0;
        cout << "Bets must be an integer between $1 and $100 inclusive. Try again: $";
        cin >> mBet;
        
    }

    mMoney = mMoney - mBet;

}


int Player::getPlayerNum(){

    return mPlayerNum;

}


bool Player::getKeepPlaying(){

    return mKeepPlaying;
}


void Player::setKeepPlaying(bool tf){

    mKeepPlaying = tf;
}


void Player::clearCards(){

    cards.clear();

}