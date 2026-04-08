#include <iostream>
using namespace std;

#include "linked_list.hpp"

int main() {
    // Create a list of integers
    LinkedList<int> *pIntLinkedList = new LinkedList<int>;


    // Populate the list with the values in order: 4 3 8 1 5 9 7 2 6
    pIntLinkedList->linked_list_add_value_to_back(4);
    pIntLinkedList->linked_list_add_value_to_back(3);
    pIntLinkedList->linked_list_add_value_to_back(8);
    pIntLinkedList->linked_list_add_value_to_back(1);
    pIntLinkedList->linked_list_add_value_to_back(5);
    pIntLinkedList->linked_list_add_value_to_back(9);
    pIntLinkedList->linked_list_add_value_to_back(7);
    pIntLinkedList->linked_list_add_value_to_back(2);
    pIntLinkedList->linked_list_add_value_to_back(6);


    // Print the list forwards (prints 4 3 8 1 5 9 7 2 6)
    unsigned int i = 0;
    while(i < pIntLinkedList->size()){
        cout << pIntLinkedList->get(i) << " ";
        i++;
    }
    cout << endl;


    // Sort the list
    // template<typename T>
    // void merge_sort( LinkedList<T>* pList ) {

    // // base case
    // if(pList == nullptr
    // || pList->size() <= 1) {return;} // already sorted


    // // divide & split
    // LinkedList<T> *pLeft, *pRight;
    // pLeft = pList->sublist(0, pList->size()/2);
    // pRight = pList->sublist(pList->size()/2+1, pList->size());


    // // recurse
    // merge_sort(pLeft)
    // merge_sort(pRight)
    // // conquer & merge


    // pList = pLeft->mergeList(pRight);
    // };


    // Print the list forwards (prints 1 2 3 4 5 6 7 8 9)
    unsigned int j = 0;
    while(j < pIntLinkedList->size()){
        cout << pIntLinkedList->get(j) << " ";
        j++;
    }
    cout << endl;


}

