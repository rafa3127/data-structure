#include "Node.h"

namespace ds {
    Node::Node() : data(0), next(nullptr) {}
    
    Node::Node(int value) : data(value), next(nullptr) {}
    
    Node::~Node() {}

    void Node::setData(int value) {
        data = value;
    }
    
    int Node::getData() const {
        return data;
    }
    
    void Node::setNext(Node* node) {
        next = node;
    }
    
    Node* Node::getNext() const {
        return next;
    }
}
