#include "LinkedList.h"
#include <iostream>

namespace ds {
    LinkedList::LinkedList() : head(nullptr), tail(nullptr), length(0) {}
    
    LinkedList::~LinkedList() {
        clear();
    }
    
    bool LinkedList::isEmpty() const {
        return head == nullptr;
    }
    
    int LinkedList::getLength() const {
        return length;
    }
    
    Node* LinkedList::getHead() const {
        return head;
    }
    
    Node* LinkedList::getTail() const {
        return tail;
    }
    
    void LinkedList::push(int value) {
        Node* newNode = new Node(value);
        
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        length++;
    }
    
    void LinkedList::unshift(int value) {
        Node* newNode = new Node(value);
        
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
        length++;
    }
    
    int LinkedList::pop() {
        if (isEmpty()) {
            throw std::runtime_error("Cannot pop from empty list");
        }
        
        int value = tail->data;
        
        if (head == tail) {
            // Only one element
            delete tail;
            head = tail = nullptr;
        } else {
            // Find second to last node
            Node* current = head;
            while (current->next != tail) {
                current = current->next;
            }
            delete tail;
            tail = current;
            tail->next = nullptr;
        }
        length--;
        return value;
    }
    
    int LinkedList::shift() {
        if (isEmpty()) {
            throw std::runtime_error("Cannot shift from empty list");
        }
        
        int value = head->data;
        Node* temp = head;
        
        if (head == tail) {
            // Only one element
            head = tail = nullptr;
        } else {
            head = head->next;
        }
        
        delete temp;
        length--;
        return value;
    }
    
    void LinkedList::deleteElement(Node* element) {
        if (!element || isEmpty()) {
            return;
        }
        
        if (element == head) {
            shift();
            return;
        }
        
        // Find the node before the one to delete
        Node* current = head;
        while (current && current->next != element) {
            current = current->next;
        }
        
        if (current && current->next == element) {
            current->next = element->next;
            
            if (element == tail) {
                tail = current;
            }
            
            delete element;
            length--;
        }
    }
    
    void LinkedList::print() const {
        if (isEmpty()) {
            std::cout << "List is empty" << std::endl;
            return;
        }
        
        Node* current = head;
        std::cout << "[";
        while (current) {
            std::cout << current->data;
            if (current->next) {
                std::cout << " -> ";
            }
            current = current->next;
        }
        std::cout << "]" << std::endl;
    }
    
    void LinkedList::clear() {
        while (!isEmpty()) {
            shift();
        }
    }
}
