#ifndef PLAYER_H
#define PLAYER_H

using namespace std;
#include <iostream>
#include <vector>
#include "Node.hpp"


class Player{

    public:

    Player();

    Player(int num);

    ~Player();

    void setMoney(int money);

    int getMoney();

    void setBet(int bet);

    int getBet();

    void setCardValue(int val);

    int getCardValue();

    void addCard(string card);

    void displayCards();

    void bet();

    int getPlayerNum();

    bool getKeepPlaying();

    void setKeepPlaying(bool tf);

    void clearCards();

    private:

    int mMoney;

    int mBet;

    int mCardValue;

    vector<string> cards;

    int mPlayerNum;

    bool mKeepPlaying;

};

#endif