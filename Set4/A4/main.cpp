#include "Game.h"
#include "Die.h"
#include "Player.h"

#include <iostream>
using namespace std;


int main(){

    Game* game = new Game;
    Die* die = new Die;

    //Prompt the user for how many players are playing
    int TOTAL_PLAYERS;
    cout << "\nHow many players are playing: ";
    cin >> TOTAL_PLAYERS;
    game->total_players = TOTAL_PLAYERS;
    game->players_in_game = TOTAL_PLAYERS;

    //creating circularly linked list for given number of players and giving all new players 3 chips
    while(TOTAL_PLAYERS < 2){

        cout << "invald number of players. You must have at least to players to play." << endl;

    }
        

    int i = 1;
    while(i <= TOTAL_PLAYERS){

        game->make_new_player(game, i);

        i++;

    }


    //Player 1 will go first
    game->pCurrent_Player = game->pFirst;

    int turns = 0;
    //While there are at least two players with chips
    while(game->players_in_game >= 2){

        //if(game->pCurrent_Player->playerChips != 0){

            cout << "Player #" << game->pCurrent_Player->playerNum << " has " << game->pCurrent_Player->playerChips << " chips left" << endl;

        //}

        //If the player has 3 or more chips, they will roll 3 dice
        if(game->pCurrent_Player->playerChips >= 3){

            cout << "        Rolling 3 dice" << endl;

            die->die_val_1 = die->roll_die();
            cout << "        Rolled a " << die->die_val_1 << " - ";
            game->do_function(game->pCurrent_Player, game, die->die_val_1);
            die->die_val_2 = die->roll_die();
            cout << "        Rolled a " << die->die_val_2 << " - ";
            game->do_function(game->pCurrent_Player, game, die->die_val_2);
            die->die_val_3 = die->roll_die();
            cout << "        Rolled a " << die->die_val_3 << " - ";
            game->do_function(game->pCurrent_Player, game, die->die_val_3);

        }
        //Otherwise, the player rolls a number of dice equal to their number of chips
        else if(game->pCurrent_Player->playerChips == 2){

            cout << "        Rolling 2 dice" << endl;

            die->die_val_1 = die->roll_die();
            cout << "        Rolled a " << die->die_val_1 << " - ";
            game->do_function(game->pCurrent_Player, game, die->die_val_1);
            die->die_val_2 = die->roll_die();
            cout << "        Rolled a " << die->die_val_2 << " - ";
            game->do_function(game->pCurrent_Player, game, die->die_val_2);
            die->die_val_3 = -1;

        }else if(game->pCurrent_Player->playerChips == 1){

            cout << "        Rolling 1 dice" << endl;

            die->die_val_1 = die->roll_die();
            cout << "        Rolled a " << die->die_val_1 << " - ";
            game->do_function(game->pCurrent_Player, game, die->die_val_1);
            die->die_val_2 = -1;
            die->die_val_3 = -1;

        }else{
            
            die->die_val_1 = -1;
            die->die_val_2 = -1;
            die->die_val_3 = -1;

        }

        
        game->check_players_in_game(game->pCurrent_Player, game);
        game->move_to_next_player();
        

        turns++;

    }

    cout << "Player # " << game->pCurrent_Player->playerNum << " wins with " << game->pCurrent_Player->playerChips << " chips left after " << turns << " turns" << endl;

    return 0;
}