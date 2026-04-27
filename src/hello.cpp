#include "hello.hpp"

// Constructor
Node::Node(Link* data) {
   this->data = data;
   this->nextNode = nullptr;
}

// Return next node
Node* Node::next() {
   return nextNode;
}

// Set next node
void Node::setNext(Node* nextNode) {
   this->nextNode = nextNode;
}

// Get data
Link* Node::getData() {
   return data;
}
