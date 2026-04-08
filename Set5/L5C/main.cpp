/* CSCI 200: Lab 5C - A Needle in the Haystack
 *
 * Author: Baylor Johnson
 *  
 * collaborated with Nicholas Van De Graff
*/
#include "LinkedList.hpp"
#include <exception>
#include <iostream>
#include <cstdlib> //rand(), srand(), RAND_MAX
#include <ctime> //time()
using namespace std;

int main(){
    //Ask user to enter the number of integers to store in a list
        cout << "How many integers would you like in the list? " << endl;
        int NumberOfInts;
        cin >> NumberOfInts;
        cout << endl;

    //Ask user to enter max/min values
        cout << "What is the smallest number allowable? " << endl;
        int minVal;
        cin >> minVal;
        cout << endl;

        cout << "What is the largest number allowable? " << endl;
        int maxVal;
        cin >> maxVal;
        cout << endl;

    //Create a list of 10*n integers
    //Assign each element a random value within the range provided(inclusive)
        srand(time(0));
        LinkedList<int> *pRandomList = new LinkedList<int>;
        int randomNum;
        for(int i=0; i < (NumberOfInts*10); i++){
            randomNum = rand()%(maxVal-minVal+1)+minVal;
            pRandomList->insert(i, randomNum);
        }

    //Print Random list Fowards
        cout << "Random List: " << endl;
        for(int j=0; j<pRandomList->size(); j++){
            cout << pRandomList->get(j) << " ";
            if(j==(pRandomList->size()-1)){
                cout << endl;
            }
        }
    

    //Sort into accending order

        pRandomList->merge_sort(pRandomList);

    //Print Sorted list Fowards
        cout << endl << "Sorted List: " << endl;
        for(int k=0; k<pRandomList->size(); k++){
            cout << pRandomList->get(k) << " ";
            if(k==(pRandomList->size()-1)){
                cout << endl << endl;
            }
        }
    

    //Ask User How many target values they want to search for
        cout << "How many values do you wish to search for? " << endl;
        int numTargets;
        cin >> numTargets;
        cout << endl;


    //For each target value entered by the user, preform an iterative binary search to find the target. If the target is found print
    //the position the target first appears at. If the target is not found then print -1
    bool keepSearching = true;
    int returnedPos;
    int targetVal;
    for(int l=0; l<numTargets; l++){
        cout << "What is the current value you wish to search for?:" << endl;
        cin >> targetVal;
        returnedPos = pRandomList->binary_search(pRandomList, targetVal);
        if(returnedPos == -1){
            cout << returnedPos << "   Target Not Found" << endl;
        }
        else{
            cout << "Target Found at Position " << returnedPos << endl;
        }
    }
    /*
    while(keepSearching == true){
        returnedPos = binary_search(pRandomList, targetVal)
    }
    */



    return 0;
}