#ifndef HELLO_HPP
#define HELLO_HPP

#include "link.hpp"

//The nodes of the linked list data structure should be objects
class Node {
private:
    Link* data;
    Node* nextNode;

public:
    Node(Link* data);

    Node* next();
    void setNext(Node* nextNode);
    Link* getData();
};

#endif