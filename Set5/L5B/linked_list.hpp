#include <exception>
#include <iostream>
#include <string>
using namespace std;

#include "Node.hpp"

template<typename T>
class LinkedList{
    public:

    Node<T>* mpHead;

    Node<T>* mpTail;

    unsigned int mSize;

    LinkedList();

    ~LinkedList();

    T get(const int POS);

    int find(const T TARGET);

    void insert(const int POS, const T VALUE);

    void linked_list_add_value_to_front(const T VALUE);

    void linked_list_add_value_to_back(const T VALUE);

    T max();

    T min();

    void remove(const int POS);

    void linked_list_remove_node_at_front(Node<T> *&pHead, Node<T> *&pTail);

    void linked_list_remove_node_at_back(Node<T> *&pHead, Node<T> *&pTail);

    void set(const int POS, const T VALUE);

    unsigned int size();

    Node<T> *mMakeNodeForValue(const T VALUE);

};



//-------------------------------------------------------------------------------------------------


template<typename T>
Node<T> *LinkedList<T>::mMakeNodeForValue(const T VALUE){

    Node<T>* pNode = new Node<T>;
    pNode->value = VALUE;
    pNode->pNext = nullptr;
    pNode->pPrev = nullptr;
    return pNode;
}



template<typename T>
LinkedList<T>::LinkedList(){

    mpHead = nullptr;

    mpTail = nullptr;

    mSize = 0;

}



template<typename T>
LinkedList<T>::~LinkedList(){

    //delete ;

}



template<typename T>
T LinkedList<T>::get(const int POS){

    const Node<T>* pCurrNode = mpHead;
    int counter = 0;
    // advance through list until end and count number of jumps
    while (pCurrNode != nullptr)
    {
        pCurrNode = pCurrNode->pNext;
        counter += 1;
    }
    // if valid position, return value
    if(POS >= 0 && POS < counter){
        pCurrNode = mpHead;
        int i = 0;
        while (i < POS)
        {
            pCurrNode = pCurrNode->pNext;
            i++;
        }
        return pCurrNode->value;
    }
    // otherwise throw excepetion
    else{
        throw out_of_range("Position out of range");
    }

}



template<typename T>
int LinkedList<T>::find(const T TARGET){

    const Node<T>* pCurrNode = mpHead;
    int counter = 0;
    // advance through list until end and target is found or end reached
    int found = -1;
    while (pCurrNode != nullptr)
    {
        if(pCurrNode->value == TARGET){
            found = counter;
            break;
        }
        pCurrNode = pCurrNode->pNext;
        counter += 1;
    }

    // return found position or -1 if end of list reached
    return found;

}



template<typename T>
void LinkedList<T>::linked_list_add_value_to_front(const T VALUE) {
    // make a new node
    Node<T>* pNewNode = mMakeNodeForValue(VALUE);      
    // if list is initially empty
    if(mpHead == nullptr){
        // head and tail are the new node                       
        mpHead = pNewNode;
        mpTail = pNewNode;
    }
    // otherwise, chain into existing node
    else{
        // link new node and head, update head
        pNewNode->pNext = mpHead;
        pNewNode->pPrev = nullptr;
        mpHead->pPrev = pNewNode;
        mpHead = pNewNode;
    
    }
}



template<typename T>
void LinkedList<T>::linked_list_add_value_to_back(const T VALUE) {
    // make new node
    Node<T>* pNewNode = mMakeNodeForValue(VALUE);
    // if list is initially empty
    if(mpHead == nullptr){
        // head and tail are the new node                       
        mpHead = pNewNode;
        mpTail = pNewNode;
    
    }
    // otherwise, chain off existing node
    else{
        // link new node and tail, update tail
        pNewNode->pNext = nullptr;
        pNewNode->pPrev = mpTail;
        mpTail->pNext = pNewNode;
        mpTail = pNewNode;
    }
    
    
}



template<typename T>
void LinkedList<T>::insert(const int POS, const T VALUE){

    // if position is before the beginning, add to front
    if(POS <= 0 || mpHead == nullptr) {

        linked_list_add_value_to_front(VALUE);

    } else {

        Node<T>* pCurrNode = mpHead;
        int counter = 0;

        // advance through list until end and count number of jumps
        while (pCurrNode != nullptr && counter < POS)
        {

            pCurrNode = pCurrNode->pNext;
            counter += 1;

        }
        
        
        
        // if we have gone past the end
        if(pCurrNode == nullptr) {

            // add to back
            linked_list_add_value_to_back(VALUE);

        } else {

            // otherwise add before target position
            Node<T>* pNewNode = mMakeNodeForValue(VALUE);

            pNewNode->pPrev = pCurrNode->pPrev;
            pNewNode->pNext = pCurrNode;
            pCurrNode->pPrev->pNext = pNewNode;
            pCurrNode->pPrev = pNewNode;
        
        }

    }
}



template<typename T>
T LinkedList<T>::max(){

    const Node<T>* pCURR_NODE = mpHead;
    
    // if list is empty
    if(pCURR_NODE == nullptr) {
        // throw exception
        throw std::out_of_range("list is empty");
    }

    // traverse list tracking max value present

    int maxVal = pCURR_NODE->value;
    
    while (pCURR_NODE != nullptr)
    {
        if(pCURR_NODE->value > maxVal){
            maxVal = pCURR_NODE->value;
        }
        pCURR_NODE = pCURR_NODE->pNext;
    }
    

    return maxVal;

}



template<typename T>
T LinkedList<T>::min(){

    const Node<T>* pCURR_NODE = mpHead;
    
    // if list is empty
    if(pCURR_NODE == nullptr) {
        // throw exception
        throw std::out_of_range("list is empty");
    }

    // traverse list tracking min value present
    int minVal = pCURR_NODE->value;
    
    while (pCURR_NODE != nullptr)
    {
        if(pCURR_NODE->value < minVal){
            minVal = pCURR_NODE->value;
        }
        pCURR_NODE = pCURR_NODE->pNext;
    }
    

    return minVal;
    
}



template<typename T>
void LinkedList<T>::linked_list_remove_node_at_front(Node<T>*& pHead, Node<T>*& pTail) {
    // if list is empty - do nothing
    if(pHead == nullptr) return;                
    
    // store pointer to current head
    const Node<T>* pCurrNode = pHead;
    // advance head
    pHead = pCurrNode->pNext;
    // if we're now pointing at nothing, list only had one element
    if(pHead == nullptr){
        //  set tail to also be null so it points to nothing
        pTail = nullptr;
    }
    // otherwise, list still has elements
    else{
        // set back pointer to be null
        pHead->pPrev = nullptr;
    
    }
    // delete former head
    delete pCurrNode;
}



template<typename T>
void LinkedList<T>::linked_list_remove_node_at_back(Node<T>*& pHead, Node<T>*& pTail) {
    // if list is empty, do nothing
    if(pTail == nullptr) return;
    // store pointer to current tail
    const Node<T>* pCurrNode = pTail;
    // move tail backwards
    pTail = pCurrNode->pPrev;
    // if we're now pointing at nothing, list only had one element
    if(pTail == nullptr){
        //  set head to also be null so it points to nothing
        pHead = nullptr;
    }
    // otherwise, list still has elements
    else{
        // set next pointer to be null
        pTail->pNext = nullptr;
    
    }
    // delete former tail
    delete pCurrNode;
}



template<typename T>
void LinkedList<T>::remove(const int POS){

    // if list is empty
    if(mpHead == nullptr) {
        // do nothing
        return;
    } 
    // if position is before start of list
    else if(POS <= 0) {
        // remove from front
        linked_list_remove_node_at_front(mpHead, mpTail);
    } else {
        Node<T>* pCurrNode = mpHead;
        int counter = 0;
        // advance through list until end and count number of jumps
        while (pCurrNode != nullptr && counter < POS)
        {
            pCurrNode = pCurrNode->pNext;
            counter += 1;
        }
        

        // if we have gone to tail or further
        if(pCurrNode == nullptr || pCurrNode == mpTail) {
            // remove from back
            linked_list_remove_node_at_back(mpHead, mpTail);
        } else {
            // unlink current node

            pCurrNode->pPrev->pNext = pCurrNode->pNext;
            pCurrNode->pNext->pPrev = pCurrNode->pPrev;
            pCurrNode->pNext = nullptr;
            pCurrNode->pPrev = nullptr;
        
            // delete current node
            delete pCurrNode;
        }
    }
}



template<typename T>
void LinkedList<T>::set(const int POS, const T VALUE){

    // if trying to set an invalid spot, or list is empty - do nothing
    if(POS < 0 || mpHead == nullptr ){
        return;
    }

    Node<T>* pCurrNode = mpHead;
    int counter = 0;
    // advance through list until end and count number of jumps
    while (pCurrNode != nullptr)
    {
        pCurrNode = pCurrNode->pNext;
        counter += 1;
    }
    
    // if valid position, change value
    if(POS >= 0 && POS < counter){
        pCurrNode = mpHead;
        int i = 0;
        while (i < POS)
        {
            pCurrNode = pCurrNode->pNext;
            i++;
        }
        pCurrNode->value = VALUE;
    }
    // otherwise do nothing
    else{
        return;
    }
}



template<typename T>
unsigned int LinkedList<T>::size(){

    const Node<T>* pCURR_NODE = mpHead;
    int counter = 0;
    // advance through list until end and count number of jumps
    
    while (pCURR_NODE != nullptr)
    {
        pCURR_NODE = pCURR_NODE->pNext;
        counter += 1;
    }
    
    
    
    return counter;

}

