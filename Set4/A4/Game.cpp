#include "Game.h"

#include <iostream>
using namespace std;



Game::Game(){

pCurrent_Player = nullptr;

pFirst = nullptr;

pLast = nullptr;

direction_right = true;

total_players = 0;

players_in_game = 0;

chips_in_center = 0;

skipCounter = 0;

}




void Game::move_to_next_player(){

    if(direction_right == true){

        
           
        int i = 0;
        while(i <= skipCounter){

            while(pCurrent_Player->pNext->playerChips == 0){

                pCurrent_Player = pCurrent_Player->pNext;

            }

            pCurrent_Player = pCurrent_Player->pNext;

            i++;
        }

        

    }else{

        
        

        int i = 0;
        while(i <= skipCounter){

            while(pCurrent_Player->pPrev->playerChips == 0){

                pCurrent_Player = pCurrent_Player->pPrev;
                
            }

            pCurrent_Player = pCurrent_Player->pPrev;

            i++;
        }
            
        

    }
    

    skipCounter = 0;

}




void Game::check_direction_right(){

    if(direction_right == true){
        direction_right = false;
    }else{
        direction_right = true;

    }
}




void Game::make_new_player(Game*& game, int player_num){

    if(pFirst == nullptr){

        Player* pNewPlayer = new Player;
        pNewPlayer->playerNum = 1;

        game->pFirst = pNewPlayer;
        game->pLast = pNewPlayer;

    }else{

        Player* pNewPlayer = new Player;
        pNewPlayer->playerNum = player_num;

        pNewPlayer->pPrev = game->pLast;
        game->pLast->pNext = pNewPlayer;
        pNewPlayer->pNext = game->pFirst;
        game->pFirst->pPrev = pNewPlayer;
        game->pLast = pNewPlayer;

    }

    

}

void Game::keep_chip(){

    return;

}

void Game::do_function(Player*& pCurrent_Player, Game*& game, int val){

    if(val >= 0 && val <= 2){

        keep_chip();
        cout << "keep!" << endl;

    }
    if(val == 3){

        give_chip_to_left(pCurrent_Player);
        cout << "give left - Player #" << game->pCurrent_Player->pNext->playerNum << " has " << game->pCurrent_Player->pNext->playerChips << " chips - Player #" << game->pCurrent_Player->playerNum << " has " << game->pCurrent_Player->playerChips << " chips" << endl;
    }
    if(val == 4){

        give_chip_to_right(pCurrent_Player);
        cout << "give right - Player #" << game->pCurrent_Player->pPrev->playerNum << " has " << game->pCurrent_Player->pPrev->playerChips << " chips - Player #" << game->pCurrent_Player->playerNum << " has " << game->pCurrent_Player->playerChips << " chips" << endl;

    }
    if(val == 5){

        give_chip_to_center(pCurrent_Player, game);
        cout << "give center - Center has " << game->chips_in_center << " chips - Player #" << game->pCurrent_Player->playerNum << " has " << game->pCurrent_Player->playerChips << " chips" << endl;
        
    }
    if(val == 6){

        reverse_direction(pCurrent_Player, game);
        cout << "reverse!" << endl;
        
    }
    if(val == 7){

        skipCounter++;
        cout << "skip! Skipping " << skipCounter << " Players"<< endl;

    }

}

void Game::give_chip_to_left(Player*& pCurrent_Player){

    pCurrent_Player->playerChips = pCurrent_Player->playerChips-1;
    pCurrent_Player->pNext->playerChips = pCurrent_Player->pNext->playerChips+1;

}

void Game::give_chip_to_right(Player*& pCurrent_Player){

    pCurrent_Player->playerChips = pCurrent_Player->playerChips-1;
    pCurrent_Player->pPrev->playerChips = pCurrent_Player->pPrev->playerChips+1;

}

void Game::give_chip_to_center(Player*& pCurrent_Player, Game*& game){

    pCurrent_Player->playerChips = pCurrent_Player->playerChips-1;
    game->chips_in_center = game->chips_in_center+1;

}

void Game::reverse_direction(Player*& pCurrent_Player, Game*& game){

    game->check_direction_right();

}





void Game::check_players_in_game(Player*& pCurrent_player, Game*& game){

    players_in_game = 0;

    if(direction_right == true){

        int i = 0;
        while(i < total_players){
            if(pCurrent_player->playerChips > 0){

                players_in_game++;

            }
            pCurrent_player = pCurrent_player->pNext;
            
            i++;
        }

    }else{

        int i = 0;
        while(i < total_players){
            if(pCurrent_player->playerChips > 0){

                players_in_game++;

            }
            pCurrent_player = pCurrent_player->pPrev;
            
            i++;
        }
    }
    
}