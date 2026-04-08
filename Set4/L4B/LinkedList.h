#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include "Node.h"

class LinkedList{
    public:

    Node* mpHead;

    Node* mpTail;

    unsigned int mSize;

    LinkedList();

    ~LinkedList();

    int get(const int POS);

    int find(const int TARGET);

    void insert(const int POS, const int VALUE);

    void linked_list_add_value_to_front(const int VALUE);

    void linked_list_add_value_to_back(const int VALUE);

    int max();

    int min();

    void remove(const int POS);

    void linked_list_remove_node_at_front(Node*& pHead, Node*& pTail);

    void linked_list_remove_node_at_back(Node*& pHead, Node*& pTail);

    void set(const int POS, const int VALUE);

    unsigned int size();

    Node* mMakeNodeForValue(const int VALUE);

};


#endif