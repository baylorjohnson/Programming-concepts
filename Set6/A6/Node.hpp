#ifndef NODE_HPP
#define NODE_HPP

template<typename T>
class Node {
public:
    T value;
    Node<T> *pNext;
    Node<T> *pPrev;
    Node<T> *mMakeNodeForValue(const T VALUE);
private:
    Node<T>* mpHead;
    Node<T>* mpTail;
    
};

template<typename T>
Node<T>* Node<T>::mMakeNodeForValue(const T VALUE){
    Node<T> *pNewNode = new Node<T>;
    pNewNode->value = VALUE;
    mpHead = pNewNode;
    mpTail = pNewNode;
    pNewNode->pNext = nullptr;
    pNewNode->pPrev = nullptr;
    return pNewNode;
}
#endif
