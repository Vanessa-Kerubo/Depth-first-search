# Depth First Search (DFS) in C++

## 1. Introduction

Depth First Search (DFS) is a graph and tree traversal algorithm used to explore nodes or vertices. It starts at a selected node and explores as far as possible along one branch before backtracking to explore other branches.

DFS can be implemented using:
- **Recursion**, which uses the program's call stack.
- **An explicit stack**, which follows the Last In, First Out (LIFO) principle.

This project demonstrates the DFS algorithm using a binary tree and implements iterative DFS in C++ using the `stack` data structure.

## 2. Objectives

- Understand how Depth First Search works.
- Learn the DFS traversal algorithm.
- Implement DFS using a stack in C++.
- Understand how pushing and popping nodes controls traversal.
- Analyze the time and space complexity of DFS.

## 3. How DFS Works

DFS follows these steps:

1. Start at the root node.
2. Push the root onto the stack.
3. Check whether the stack is empty.
4. If the stack is not empty, remove the top node using `pop()`.
5. Visit and print the removed node.
6. Push the right child onto the stack, if it exists.
7. Push the left child onto the stack, if it exists.
8. Repeat until the stack is empty.

The right child is pushed first so that the left child is visited first because a stack follows the LIFO principle.

## 4. Binary Tree Used

The following binary tree is used to demonstrate DFS:

```text
        0
       / \
      2   4
     / \   \
    1   5   3
     \
      6
```

The traversal starts at node `0` and explores the left branches before the right branches.

Expected DFS traversal:

```text
0 2 1 6 5 4 3
```

## 5. DFS Algorithms

### Algorithm 1: Recursive DFS

```text
DFS(node)

1. IF node is NULL
       RETURN

2. VISIT node

3. DFS(node.left)

4. DFS(node.right)

5. END
```

This algorithm visits the current node, explores the left subtree, and then explores the right subtree.

### Algorithm 2: Iterative DFS Using a Stack

```text
DFS(root)

1. IF root is NULL
       RETURN

2. CREATE an empty stack

3. PUSH root onto the stack

4. WHILE stack is not empty

       a. current = TOP of stack

       b. POP the stack

       c. VISIT current

       d. IF current.right exists
              PUSH current.right

       e. IF current.left exists
              PUSH current.left

5. END WHILE

6. END
```

This algorithm uses an explicit stack to manage the nodes waiting to be visited.

## 6. C++ Implementation

```cpp
#include <iostream>
#include <stack>
using namespace std;

// Class representing a node in a binary tree
class Node {
public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Function to perform iterative DFS
void DFS(Node* root) {

    // Check if the tree is empty
    if (root ==
