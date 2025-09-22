#include <iostream>
#include "LinkedList.h"
#include "Node.h"

using namespace std;
using namespace ds;

/**
 * @brief Demonstrates basic LinkedList operations
 */
void demonstrateBasicOperations() {
    cout << "\n=== Basic Operations Demo ===" << endl;
    
    LinkedList list;
    
    // Test isEmpty on new list
    cout << "Is list empty? " << (list.isEmpty() ? "Yes" : "No") << endl;
    cout << "Length: " << list.getLength() << endl;
    
    // Push elements to the end
    cout << "\nPushing elements 10, 20, 30..." << endl;
    list.push(10);
    list.push(20);
    list.push(30);
    list.print();
    cout << "Length after push: " << list.getLength() << endl;
    
    // Unshift elements to the beginning
    cout << "\nUnshifting element 5..." << endl;
    list.unshift(5);
    list.print();
    
    // Pop from the end
    cout << "\nPopping from end..." << endl;
    int popped = list.pop();
    cout << "Popped value: " << popped << endl;
    list.print();
    
    // Shift from the beginning
    cout << "\nShifting from beginning..." << endl;
    int shifted = list.shift();
    cout << "Shifted value: " << shifted << endl;
    list.print();
    
    // Clear the list
    cout << "\nClearing the list..." << endl;
    list.clear();
    list.print();
    cout << "Length after clear: " << list.getLength() << endl;
}

/**
 * @brief Demonstrates Node class access through LinkedList
 */
void demonstrateNodeAccess() {
    cout << "\n=== Node Access Demo ===" << endl;
    
    LinkedList list;
    
    // Build a list
    list.push(100);
    list.push(200);
    list.push(300);
    list.push(400);
    cout << "Initial list:" << endl;
    list.print();
    
    // Access head node
    Node* head = list.getHead();
    if (head) {
        cout << "\nHead node value: " << head->getData() << endl;
        
        // Traverse using getNext()
        cout << "Traversing list using Node::getNext():" << endl;
        Node* current = head;
        while (current) {
            cout << current->getData() << " ";
            current = current->getNext();
        }
        cout << endl;
    }
    
    // Access tail node
    Node* tail = list.getTail();
    if (tail) {
        cout << "\nTail node value: " << tail->getData() << endl;
    }
    
    // Modify node data
    if (head) {
        cout << "\nChanging head value from " << head->getData() << " to 111..." << endl;
        head->setData(111);
        list.print();
    }
}

/**
 * @brief Demonstrates deleteElement functionality
 */
void demonstrateDeleteElement() {
    cout << "\n=== Delete Element Demo ===" << endl;
    
    LinkedList list;
    
    // Build a list
    list.push(1);
    list.push(2);
    list.push(3);
    list.push(4);
    list.push(5);
    cout << "Initial list:" << endl;
    list.print();
    
    // Delete middle element
    Node* nodeToDelete = list.getHead()->getNext()->getNext(); // Get third node
    cout << "\nDeleting node with value: " << nodeToDelete->getData() << endl;
    list.deleteElement(nodeToDelete);
    list.print();
    
    // Delete head
    cout << "\nDeleting head node..." << endl;
    list.deleteElement(list.getHead());
    list.print();
    
    // Delete tail
    cout << "\nDeleting tail node..." << endl;
    list.deleteElement(list.getTail());
    list.print();
}

/**
 * @brief Demonstrates error handling
 */
void demonstrateErrorHandling() {
    cout << "\n=== Error Handling Demo ===" << endl;
    
    LinkedList list;
    
    // Try to pop from empty list
    cout << "Attempting to pop from empty list..." << endl;
    try {
        list.pop();
    } catch (const runtime_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }
    
    // Try to shift from empty list
    cout << "\nAttempting to shift from empty list..." << endl;
    try {
        list.shift();
    } catch (const runtime_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }
    
    // Delete nullptr (should handle gracefully)
    cout << "\nAttempting to delete nullptr..." << endl;
    list.deleteElement(nullptr);
    cout << "No crash - nullptr handled correctly!" << endl;
    
    // Delete non-existent node
    cout << "\nAttempting to delete non-existent node..." << endl;
    Node dummy(999);
    list.deleteElement(&dummy);
    cout << "No crash - non-existent node handled correctly!" << endl;
}

/**
 * @brief Demonstrates building a larger list
 */
void demonstrateLargeList() {
    cout << "\n=== Large List Demo ===" << endl;
    
    LinkedList list;
    
    // Build a list with multiple elements
    cout << "Building list with 10 elements..." << endl;
    for (int i = 1; i <= 10; i++) {
        list.push(i * 10);
    }
    list.print();
    cout << "Length: " << list.getLength() << endl;
    
    // Remove elements from both ends
    cout << "\nRemoving first and last 3 elements..." << endl;
    for (int i = 0; i < 3; i++) {
        list.shift();
        list.pop();
    }
    list.print();
    cout << "Length: " << list.getLength() << endl;
    
    // Add elements at both ends
    cout << "\nAdding 999 at start and 111 at end..." << endl;
    list.unshift(999);
    list.push(111);
    list.print();
}

/**
 * @brief Performance comparison between shift and pop
 */
void demonstratePerformance() {
    cout << "\n=== Performance Comparison ===" << endl;
    
    LinkedList list1, list2;
    const int size = 1000;
    
    // Build two identical lists
    cout << "Building two lists with " << size << " elements..." << endl;
    for (int i = 0; i < size; i++) {
        list1.push(i);
        list2.push(i);
    }
    
    // Clear using shift (O(1) per operation)
    cout << "Clearing list1 using shift() - O(1) per operation..." << endl;
    while (!list1.isEmpty()) {
        list1.shift();
    }
    cout << "List1 cleared. Final length: " << list1.getLength() << endl;
    
    // Clear using pop (O(n) per operation)
    cout << "Clearing list2 using pop() - O(n) per operation..." << endl;
    while (!list2.isEmpty()) {
        list2.pop();
    }
    cout << "List2 cleared. Final length: " << list2.getLength() << endl;
    
    cout << "\nNote: shift() is more efficient for removing elements!" << endl;
}

int main() {
    cout << "=====================================" << endl;
    cout << "   Linked List Implementation Demo   " << endl;
    cout << "=====================================" << endl;
    
    // Run all demonstrations
    demonstrateBasicOperations();
    demonstrateNodeAccess();
    demonstrateDeleteElement();
    demonstrateErrorHandling();
    demonstrateLargeList();
    demonstratePerformance();
    
    cout << "\n=====================================" << endl;
    cout << "        All tests completed!         " << endl;
    cout << "=====================================" << endl;
    
    return 0;
}
