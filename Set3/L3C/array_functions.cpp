#include "array_functions.h"
#include <iostream>
#include <exception>
using namespace std;



void array_allocate(int *&pArray, int INIT_SIZE){
    
    pArray = new int[INIT_SIZE];

    //O(n)
    for(int i = 0; i < INIT_SIZE; i++){

        pArray[i] = 0;

    }

}


int array_get_element_at(int *pArray, int SIZE, int POS){

    //O(1)
    if(POS >= 0 && POS < SIZE) {
        return pArray[POS];
    } else {
        throw new exception;
}
    
}


void array_set_element_at(int *&pArray, int size, int POS, int VALUE){

    //O(1)
    if(POS >= 0 && POS < size) {
        pArray[POS] = VALUE;
    }

}


void array_deallocate(int *&pArray, int &size){

    //O(1)
    pArray = nullptr;

    size = 0;

}


void array_insert_at_position(int *&pArray, int &size, int POS, int VALUE){

     if(POS > size-1){
        POS = size;
    }else if(POS < 0){
        POS = 0;
    }

    size += 1;

    //O(n)
    int *nArray = new int[size];
    
    for(int i = 0; i < POS; i++){
        nArray[i] = pArray[i];
    }

    nArray[POS] = VALUE;

    for(int i = POS+1; i < size; i++){
        nArray[i] = pArray[i-1];
    }

    delete[] pArray;

    pArray = nArray;

    int i = 0;
    while(i < size){
        cout << pArray[i] << " ";
        i++;
    }
    
}


int array_min(int *pArray, int SIZE){

    if(SIZE == 0 || pArray == nullptr){
        throw new exception;
    }

    //O(n)
    int min = pArray[0];

    int i = 0;
    while(i < SIZE){
        if(pArray[i] < min){
            min = pArray[i];
        }
        i++;
    }

    return min;

}


int array_max(int *pArray, int SIZE){

    int max;

    //O(n)
    if(SIZE != 0 && pArray != nullptr){
        max = pArray[0];

        int i = 0;
        while(i < SIZE){
            if(pArray[i] > max){
                max = pArray[i];
            }
            i++;
        }
    }else{
        throw new exception;
    }
    
    return max;

}


int array_find(int *pArray, int SIZE, int TARGET){

    int result = -1;

    //O(n)
    int i = 0;
    while(i < SIZE){
        if(pArray[i] == TARGET){
            result = i;
            break;
        }
        i++;
    }
    return result;

}


void array_remove_from_position(int *&pArray, int &size, int POS){

    if(POS > size){
        POS = size-1;
    }else if(POS < 0){
        POS = 0;
    }

    if(size != 0 && pArray != nullptr){
        size -= 1;

        int *nArray = new int[size];

        //O(n)
        for( int i = 0; i < POS; i++){
            nArray[i] = pArray[i];
        }

        for(int i = POS; i < size; i++){
            nArray[i] = pArray[i+1];
        }

        delete[] pArray;

        pArray = nArray;

        int i = 0;
        while(i < size){
            cout << pArray[i] << " ";
            i++;
        }
    }
}