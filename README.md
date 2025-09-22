# Data Structures Implementation in C++

## Overview

This repository contains a basic implementation of fundamental data structures for the **Data Structures** course at **Universidad Metropolitana** (Caracas, Venezuela). The project serves as a practical learning resource for understanding how core data structures work at a low level using C++.

## 🎯 Purpose

- Educational implementation for academic purposes
- Hands-on practice with memory management in C++
- Understanding of pointers and dynamic memory allocation
- Foundation for more complex data structures

## 📚 Currently Implemented

### Linked List
A singly linked list implementation with the following features:
- **Node Class**: Basic building block containing data and pointer to next node
- **LinkedList Class**: Complete list management with head/tail pointers
- **Operations**:
  - `push()` - Add element to end (O(1))
  - `pop()` - Remove element from end (O(n))
  - `unshift()` - Add element to beginning (O(1))
  - `shift()` - Remove element from beginning (O(1))
  - `deleteElement()` - Remove specific node
  - `clear()` - Remove all elements
  - `print()` - Display list contents

## 🛠️ Technical Details

### Language & Standards
- **Language**: C++11
- **Compiler**: g++ (GCC)
- **Build System**: Make (coming soon)

### Project Structure
```
data-structures/
├── include/
│   ├── Node.h          # Node class header
│   └── LinkedList.h    # LinkedList class header
├── src/
│   ├── Node.cpp        # Node implementation
│   ├── LinkedList.cpp  # LinkedList implementation
│   └── main.cpp        # Usage examples and demos
└── README.md
```

### Design Decisions
- **Raw Pointers**: Used intentionally for educational purposes to understand memory management
- **Namespace**: All classes are wrapped in `ds` namespace to avoid naming conflicts
- **Rule of Three**: Copy constructor and assignment operator are deleted to prevent shallow copies
- **Error Handling**: Exceptions thrown for operations on empty lists
- **Documentation**: Doxygen-style comments for automatic documentation generation

## 🚀 Getting Started

### Prerequisites
- C++ compiler with C++11 support (g++, clang++)
- Basic knowledge of C++ and pointers

### Compilation
```bash
# Simple compilation
g++ -std=c++11 -I include src/main.cpp src/LinkedList.cpp src/Node.cpp -o data_structures

# With debugging symbols
g++ -std=c++11 -g -I include src/main.cpp src/LinkedList.cpp src/Node.cpp -o data_structures

# With optimizations
g++ -std=c++11 -O2 -I include src/main.cpp src/LinkedList.cpp src/Node.cpp -o data_structures
```

### Running the Demo
```bash
./data_structures
```

## 📖 Usage Example

```cpp
#include "LinkedList.h"
#include <iostream>

using namespace ds;

int main() {
    LinkedList list;
    
    // Add elements
    list.push(10);      // [10]
    list.push(20);      // [10 -> 20]
    list.unshift(5);    // [5 -> 10 -> 20]
    
    // Remove elements
    int last = list.pop();    // Returns 20, list: [5 -> 10]
    int first = list.shift(); // Returns 5, list: [10]
    
    // Display
    list.print();       // Output: [10]
    
    return 0;
}
```

## ⚠️ Important Notes

### Memory Management
- The implementation uses manual memory management with `new` and `delete`
- Destructor properly deallocates all nodes to prevent memory leaks
- Copy operations are disabled to prevent double-deletion errors

### Performance Characteristics
| Operation | Time Complexity | Description |
|-----------|----------------|-------------|
| push() | O(1) | Add to tail |
| pop() | O(n) | Remove from tail (needs traversal) |
| unshift() | O(1) | Add to head |
| shift() | O(1) | Remove from head |
| deleteElement() | O(n) | Find and remove specific node |
| clear() | O(n) | Remove all nodes |

## 🔮 Future Implementations
- [ ] Doubly Linked List
- [ ] Stack
- [ ] Queue
- [ ] Binary Search Tree
- [ ] Hash Table
- [ ] Heap
- [ ] Graph

## 👥 Contributing

This is an academic project for Universidad Metropolitana's Data Structures course. Contributions and suggestions are welcome for educational purposes.

## 📝 License

This project is for educational purposes as part of the curriculum at Universidad Metropolitana, Caracas, Venezuela.

## 👨‍💻 Author

**Rafael Correa**  
Data Structures Course  
Universidad Metropolitana  
Caracas, Venezuela  
2025

---

*"Understanding data structures is fundamental to becoming a better programmer. This implementation focuses on learning the internals rather than just using pre-built libraries."*
