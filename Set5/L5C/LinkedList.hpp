#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

#include "Node.hpp"
#include "iostream"
using namespace std;

template<typename T>
class LinkedList {
public:
//vv NEW vv//
    T binary_search(const LinkedList<T>* LIST, const T TARGET);
    //^^ NEW ^^//

//vv Re-Used vv//
    void merge_sort(LinkedList<T>*& pList);
    LinkedList* sublist(const int START, const int END);
    LinkedList* mergeList(LinkedList<T>* pRight);
    LinkedList();
    ~LinkedList();
    T get(const int POS) const;
    void set(const int POS, const T VAL);
    void insert(const int POS, const T VAL);
    T min();
    int find(const T TARGET);
    void remove(const int POS);
    unsigned int size() const;
    //^^ Re-Used ^^//

//vv Not Used vv//
    //LinkedList(const LinkedList<T>& OTHER);
    //LinkedList& operator=(const LinkedList<T>& OTHER);
    //T max();
    
private:
    Node<T>* mpHead;
    Node<T>* mpTail;
    unsigned int mSize;
    
};

//**************vvNew Functionsvv**************//
    template<typename T>
    T LinkedList<T>::binary_search(const LinkedList<T>* LIST, const T TARGET){
        int startPos = 0;
        int endPos = LIST->size()-1;
        int targetPos = -1;
        bool done = false;
        while(done == false){
            if(endPos == startPos){
                done = true;
                break;
            }
            else{
                int currentEndVal = LIST->get(endPos);
                int currentStartVal = LIST->get(startPos);
                if (currentEndVal == TARGET){
                    targetPos = endPos;
                    done = true;
                    break;
                }
                else if(currentStartVal == TARGET){
                    targetPos = startPos;
                    done = true;
                    break;
                }
                else if(currentEndVal > TARGET){
                    endPos = (endPos/2);
                    startPos = startPos+1;
                }
                else if(currentEndVal < TARGET){
                    startPos = endPos+1;
                    endPos = endPos*2;
                }

            }
        }
        return targetPos;
    }

    //**************^^New Functions^^**************//





//**************vvReused Functionsvv**************//
    template<typename T>
    LinkedList<T>* LinkedList<T>::sublist(const int START, const int END){
        LinkedList<int> *pSide = new LinkedList<int>;
        const Node<T>* pCurrNode = mpHead;
        
    

        if(START != 0){
            for(int x=1; x < START; x++){
                pCurrNode = pCurrNode->pNext; 
            }
            int index = 0;
            for(int j=START; j<=END; j++){
                pSide->insert(index, pCurrNode->value);
                pCurrNode = pCurrNode->pNext;
                index++;
            }
        }
        else{
            int index = 0;
            for(int j=START; j<END; j++){
                pSide->insert(index, pCurrNode->value);
                pCurrNode = pCurrNode->pNext;
                index++;
            }
        }
        
        return pSide;
    }

    template<typename T>
    void LinkedList<T>::merge_sort(LinkedList<T>*& pList){

        if(pList == nullptr || pList->size() <= 1){
            return;
        }
        
        LinkedList<T> *pLeft, *pRight;

        pLeft = pList->sublist(0, pList->size()/2);

        pRight = pList->sublist(pList->size()/2+1, pList->size());

        merge_sort(pLeft);
        merge_sort(pRight);
        
        pList = pLeft->mergeList(pRight);
        
    }

    template<typename T>
    LinkedList<T>* LinkedList<T>::mergeList(LinkedList<T>* pRight){    
        const Node<T>* pNewNode = mpHead;
        LinkedList<int> *pLeftSide = new LinkedList<int>;
        int index = 0;
        while(pNewNode!=nullptr){
            pLeftSide->insert(index, pNewNode->value);
            pNewNode = pNewNode->pNext;
            index++;
        }

        LinkedList<int> *pCombined = new LinkedList<int>;
        const Node<T>* pCurrNode = mpHead;
        int rightMin;
        int leftMin;
        int deleteIndex;
        const int TOTALSIZE = pLeftSide->size() + pRight->size();
        int InsertIndex = 0;
        while(InsertIndex < TOTALSIZE){
            if(pRight->size() == 0 && pLeftSide->size() != 0){
                leftMin = pLeftSide->min();
                pCombined->insert(InsertIndex, leftMin);
                deleteIndex = pLeftSide->find(leftMin);
                pLeftSide->remove(deleteIndex);
                InsertIndex++;
            }
            else if(pLeftSide->size() == 0 && pRight->size() != 0){
                rightMin = pRight->min();
                pCombined->insert(InsertIndex, rightMin);
                deleteIndex = pRight->find(rightMin);
                pRight->remove(deleteIndex);
                InsertIndex++;
            }
            else if(pRight->size() != 0 && pLeftSide->size() != 0){
                rightMin = pRight->min();
                leftMin = pLeftSide->min();
                if(leftMin < rightMin){
                    pCombined->insert(InsertIndex, leftMin);
                    deleteIndex = pLeftSide->find(leftMin);
                    pLeftSide->remove(deleteIndex);
                    InsertIndex++;
                }
                else{
                    pCombined->insert(InsertIndex, rightMin);
                    deleteIndex = pRight->find(rightMin);
                    pRight->remove(deleteIndex);
                    InsertIndex++;
                }
            }
        }
        return pCombined;    
    }


    template<typename T>
    LinkedList<T>::LinkedList(){
        mpHead = nullptr;
        mpTail = nullptr;
        mSize = 0;
    }

    template<typename T>
    LinkedList<T>::~LinkedList(){
        Node<T>* pCurrNode = mpHead;
        while(pCurrNode != nullptr){
            mpHead = mpHead->pNext;
            mpHead->pPrev = nullptr;
            pCurrNode = pCurrNode->pNext;
        }
    }

    template<typename T>
    void LinkedList<T>::remove(const int POS){
        if(mpHead == nullptr) {
            return;
        } else if(POS <= 0) {
            //Remove from start v
            Node<T>* pNodeToDelete = mpHead;
            mpHead = mpHead -> pNext;
            if(mpHead == nullptr){
                mpTail = nullptr;
            }else{
                mpHead->pPrev = nullptr;
            }
            free(pNodeToDelete);
            //Remove from start ^
        } else {
            Node<T>* pCurrNode = mpHead;
            int counter = 0;
            while(counter < POS-1 && pCurrNode != nullptr){
                pCurrNode = pCurrNode->pNext;
                counter++;
                }
            if(pCurrNode == nullptr || pCurrNode == mpTail) {
                //Remove from back V
                if(mpTail == nullptr) return;
                Node<T>* pNodeToDelete = mpTail;
                mpTail = mpTail-> pPrev;
                if(mpTail == nullptr){
                    mpHead = nullptr;
                }else{
                    mpTail-> pNext = nullptr;
                }
                free(pNodeToDelete);
                // Remove from back^
            } else {
                Node<T>* pNodeToDelete = pCurrNode->pNext;
                if(POS == 1 && pCurrNode->pNext->pNext == nullptr && pNodeToDelete!=nullptr){
                    pCurrNode->pNext = nullptr;
                    mpHead = pCurrNode;
                    mpTail = pCurrNode;
                } else if ((POS != 1 && pCurrNode->pNext->pNext == nullptr && pNodeToDelete!=nullptr)) {
                    Node<T>* pNodeToDelete = mpTail;
                    mpTail = mpTail-> pPrev;
                    if(mpTail == nullptr){
                        mpHead = nullptr;
                    }else{
                        mpTail-> pNext = nullptr;
                    }
                    free(pNodeToDelete);
                }else if(pCurrNode->pNext == nullptr){
                    mpHead = pCurrNode;
                    mpTail = pCurrNode;
                    //Remove from back v
                    if(mpTail == nullptr) return;
                    Node<T>* pNodeToDelete = mpTail;
                    mpTail = mpTail-> pPrev;
                    if(mpTail == nullptr){
                        mpHead = nullptr;
                    }else{
                        mpTail-> pNext = nullptr;
                    }
                    free(pNodeToDelete);
                    //Remove from Back ^
                } else{
                    pCurrNode->pNext = pCurrNode->pNext->pNext;
                    pCurrNode->pNext->pPrev = pCurrNode;
                    free(pNodeToDelete);
                }
            }
        }
    }

    template<typename T>
    unsigned int LinkedList<T>::size() const{
        const Node<T>* pCURR_NODE = mpHead;
        if(pCURR_NODE == nullptr){
            return 0;
        }
        else{
            unsigned int counter = 0;
            while(pCURR_NODE != nullptr){
                pCURR_NODE = pCURR_NODE->pNext;
                counter++;
            }
        return counter;
        }
    }


    template<typename T>
    T LinkedList<T>::get(const int POS) const{
        const Node<T>* pCOUNT_NODE = mpHead;
        const Node<T>* pCURR_NODE = mpHead;
        int counter = 0;
        while(pCOUNT_NODE != nullptr){
            pCOUNT_NODE = pCOUNT_NODE->pNext;
            counter++;
        }
        if(POS>=0 && POS < counter){
            int x = 0;
            while(x != POS){
                pCURR_NODE = pCURR_NODE->pNext;
                x++; 
            }
        }
        else{
            throw std::out_of_range("Get: list is empty");;
        }
        return pCURR_NODE->value;
    }

    template<typename T>
    void LinkedList<T>::set(const int POS, const T VAL){
        if(mpHead == nullptr || POS < 0){
            return;
        }
        Node<T>* pCurrNode = mpHead;
        const Node<T>* pCOUNT_NODE = mpHead;
        int counter = 0;
        while(pCOUNT_NODE != nullptr){
            pCOUNT_NODE = pCOUNT_NODE->pNext;
            counter++;
        }
        if(POS>=0 && POS <counter){
            int x = 0;
            while(x != POS){
                pCurrNode = pCurrNode->pNext;
                x++; 
            }
            pCurrNode-> value = VAL;
        }
        else{
            return;
        } 
    }

    template<typename T>
    void LinkedList<T>::insert(const int POS, const T VAL){
        if(POS <= 0 || mpHead == nullptr) {
            //linked list add front V
            Node<T>* pNewNode = new Node<T>;
            pNewNode = pNewNode->mMakeNodeForValue(VAL);
            if (mpHead == nullptr){
                mpHead = pNewNode;
                mpTail = pNewNode;                      
            } else{
                pNewNode-> pNext = mpHead;
                pNewNode-> pPrev = nullptr;
                mpHead-> pPrev = pNewNode;
                mpHead = pNewNode;
            }
            //linked list add front^    
        } else {
            Node<T>* pCurrNode = mpHead;
            int counter = 0;
            while(counter < POS-1 && pCurrNode != nullptr){
                pCurrNode = pCurrNode->pNext;
                counter++;
            }
            if(pCurrNode == nullptr || pCurrNode == mpTail) {
                //linked list add back V
                Node<T>* pNewNode = new Node<T>;
                pNewNode = pNewNode->mMakeNodeForValue(VAL);
                if (mpHead == nullptr){
                    mpHead = pNewNode;
                    mpTail = pNewNode;                       
                }else{
                    pNewNode->pNext = nullptr;
                    pNewNode->pPrev = mpTail;
                    mpTail->pNext = pNewNode;
                    mpTail = pNewNode;
                }
                //linked list add back^ 
            } else {
                Node<T>* pNewNode = new Node<T>;
                pNewNode = pNewNode->mMakeNodeForValue(VAL);
                pNewNode->pNext = pCurrNode->pNext;
                pNewNode->pPrev = pCurrNode;
                pCurrNode->pNext->pPrev=pNewNode;
                pCurrNode->pNext = pNewNode;
                
            }
        
        }
    }


    template<typename T>
    T LinkedList<T>::min(){
        const Node<T>* pCURR_NODE = mpHead;
        if(pCURR_NODE == nullptr) {
            throw std::out_of_range("Min: list is empty");
        }
        int minVal = pCURR_NODE->value;
        while(pCURR_NODE!= nullptr){
            if(pCURR_NODE->value < minVal){
                minVal = pCURR_NODE->value;
            }
            else{
                pCURR_NODE= pCURR_NODE->pNext;
            }
        }
        return minVal;
    }

    template<typename T>
    int LinkedList<T>::find(const T TARGET){
        const Node<T>* pCURR_NODE = mpHead;
        int counter = 0;
        while(pCURR_NODE != nullptr){
            if(pCURR_NODE->value == TARGET){
                break;
            }
            else{
                pCURR_NODE = pCURR_NODE->pNext;
                counter++;
            }
        }
        if(pCURR_NODE == nullptr){
            counter = -1;
        }
        else{
            counter= counter;
        }
        return counter;
    }

    //**************^^Reused Functions^^**************//





//Unused Functions
    /*
    //COPY CONSTRUCTOR
    template<typename T>
    LinkedList<T>::LinkedList(const LinkedList<T>& OTHER){
        Node<T>* pNewNode = new Node<T>;
        
        mSize = OTHER.size();
        for(int i = 0; i < mSize; i++){
            *pNewNode->value->insert(i, &OTHER.get(i));
            *pNewNode = *pNewNode->pNext;
        }
    }

    //COPY ASSIGNMENT OPERATOR
    template<typename T>
    LinkedList<T>& LinkedList<T>::operator=(const LinkedList<T>& OTHER){
    }

    template<typename T>
    T LinkedList<T>::max(){
        const Node<T>* pCURR_NODE = mpHead;
        if(pCURR_NODE == nullptr) {
            throw std::out_of_range("list is empty");
        }
        int maxVal = pCURR_NODE->value;
        while(pCURR_NODE!= nullptr){
            if(pCURR_NODE->value > maxVal){
                maxVal = pCURR_NODE->value;
            }
            else{
                pCURR_NODE= pCURR_NODE->pNext;
            }
        }
        return maxVal;
    }
    */


#endif

