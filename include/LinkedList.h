#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "Node.h"
#include <stdexcept>

namespace ds {
    /**
     * @brief Singly linked list implementation
     * 
     * A dynamic data structure that stores integers in a linear sequence.
     * Each element points to the next element in the list.
     * 
     * 
     * @warning Copy constructor and assignment operator are deleted to prevent
     *          shallow copies that could lead to double-deletion errors.
     */
    class LinkedList {
    private:
        Node* head;   ///< Pointer to the first node
        Node* tail;   ///< Pointer to the last node
        int length;   ///< Number of elements in the list
        
    public:
        /**
         * @brief Default constructor
         * Creates an empty list
         */
        LinkedList();
        
        /**
         * @brief Destructor
         * Deallocates all nodes in the list
         */
        ~LinkedList();
        
        // Prevent copying (Rule of Three/Five)
        LinkedList(const LinkedList&) = delete;
        LinkedList& operator=(const LinkedList&) = delete;
        
        /**
         * @brief Checks if the list is empty
         * @return true if the list has no elements, false otherwise
         */
        bool isEmpty() const;
        
        /**
         * @brief Gets the number of elements in the list
         * @return The current length of the list
         */
        int getLength() const;
        
        /**
         * @brief Gets pointer to the first node
         * @return Pointer to head node, nullptr if empty
         * @warning Do not delete the returned pointer
         */
        Node* getHead() const;
        
        /**
         * @brief Gets pointer to the last node
         * @return Pointer to tail node, nullptr if empty
         * @warning Do not delete the returned pointer
         */
        Node* getTail() const;
        
        /**
         * @brief Adds element to the end of the list
         * 
         * @param value The integer to add
         * @note Time complexity: O(1)
         * 
         * @code
         * LinkedList list;
         * list.push(10);  // List: [10]
         * list.push(20);  // List: [10 -> 20]
         * @endcode
         */
        void push(int value);
        
        /**
         * @brief Adds element to the beginning of the list
         * 
         * @param value The integer to add
         * @note Time complexity: O(1)
         * 
         * @code
         * LinkedList list;
         * list.unshift(10);  // List: [10]
         * list.unshift(5);   // List: [5 -> 10]
         * @endcode
         */
        void unshift(int value);
        
        /**
         * @brief Removes and returns the last element
         * 
         * @return The value of the removed element
         * @throws std::runtime_error if the list is empty
         * @note Time complexity: O(n) - needs to traverse to find second-to-last
         * 
         * @code
         * LinkedList list;
         * list.push(10);
         * list.push(20);
         * int val = list.pop();  // val = 20, List: [10]
         * @endcode
         */
        int pop();
        
        /**
         * @brief Removes and returns the first element
         * 
         * @return The value of the removed element
         * @throws std::runtime_error if the list is empty
         * @note Time complexity: O(1)
         * 
         * @code
         * LinkedList list;
         * list.push(10);
         * list.push(20);
         * int val = list.shift();  // val = 10, List: [20]
         * @endcode
         */
        int shift();
        
        /**
         * @brief Deletes a specific node from the list
         * 
         * @param element Pointer to the node to delete
         * @note Does nothing if element is nullptr or not found
         * @warning The pointer becomes invalid after this operation
         */
        void deleteElement(Node* element);
        
        /**
         * @brief Prints the list contents to stdout
         * 
         * Format: [value1 -> value2 -> value3]
         * Prints "List is empty" if no elements
         */
        void print() const;
        
        /**
         * @brief Removes all elements from the list
         * 
         * Deallocates all nodes and resets the list to empty state
         * @note Time complexity: O(n)
         */
        void clear();
    };
}

#endif // LINKEDLIST_H
