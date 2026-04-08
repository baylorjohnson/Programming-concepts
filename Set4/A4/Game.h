#ifndef GAME_H
#define GAME_H

#include "Player.h"
#include "Die.h"


class Game{
public:

Player* pCurrent_Player;

Player* pFirst;

Player* pLast;

int total_players;

bool direction_right;

int chips_in_center;

int skipCounter;

int players_in_game;


//------------------------------------------------


Game();

~Game();

void move_to_next_player();

void check_direction_right();

void make_new_player(Game*& game, int player_num);

void keep_chip();

void do_function(Player*& pCurrent_Player, Game*& game, int val);

void give_chip_to_left(Player*& pCurrent_Player);

void give_chip_to_right(Player*& pCurrent_Player);

void give_chip_to_center(Player*& pCurrent_Player, Game*& game);

void reverse_direction(Player*& pCurrent_Player, Game*& game);

void check_players_in_game(Player*& pCurrent_player, Game*& game);

};


#endif