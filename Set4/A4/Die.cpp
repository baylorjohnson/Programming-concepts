#include "Die.h"

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;



Die::Die(){

    int die_val_1 = -1;

    int die_val_2 = -1;

    int die_val_3 = -1;

    srand(time(0));
    rand();

}

Die::~Die(){


}

int Die::roll_die(){

    int roll;
    roll = rand() % (7 - 0 + 1) + 0;

    return roll;
}

