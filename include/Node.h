#ifndef NODE_H
#define NODE_H

namespace ds {
    /**
     * @brief Node class for singly linked list
     * 
     * Represents a single node in a linked list containing
     * an integer value and a pointer to the next node.
     */
    class Node {
    private:
        int data;    ///< The integer value stored in the node
        Node* next;  ///< Pointer to the next node in the list
        
    public:
        /**
         * @brief Default constructor
         * Initializes data to 0 and next to nullptr
         */
        Node();
        
        /**
         * @brief Constructor with value
         * @param value The integer value to store in the node
         */
        Node(int value);
        
        /**
         * @brief Destructor
         */
        ~Node();
        
        /**
         * @brief Sets the data value of the node
         * @param value The new integer value
         */
        void setData(int value);
        
        /**
         * @brief Gets the data value of the node
         * @return The integer value stored in the node
         */
        int getData() const;
        
        /**
         * @brief Sets the next node pointer
         * @param node Pointer to the next node
         */
        void setNext(Node* node);
        
        /**
         * @brief Gets the next node pointer
         * @return Pointer to the next node, nullptr if this is the last node
         */
        Node* getNext() const;
        
        // LinkedList needs access to private members
        friend class LinkedList;
    };
}

#endif // NODE_H
