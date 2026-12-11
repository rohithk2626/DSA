# DSA Lab Programs in C

This folder contains 16 separate C programs for the listed Data Structures and Algorithms lab questions. Each program has its own `main()` function and should be compiled/run separately.

## Programs

| No. | File | Topic |
|---:|---|---|
| 1 | `01_Stack_Dynamic_Array.c` | Stack using dynamically allocated array |
| 2 | `02_Infix_To_Postfix.c` | Infix to postfix conversion |
| 3 | `03_Postfix_Evaluation.c` | Postfix evaluation |
| 4 | `04_Circular_Queue_Array.c` | Circular queue using array |
| 5 | `05_Singly_Linked_List.c` | Singly linked list insert, delete, display |
| 6 | `06_Doubly_Linked_List.c` | Doubly linked list insert, delete, display |
| 7 | `07_Stack_Linked_List.c` | Stack using linked list |
| 8 | `08_Queue_Linked_List.c` | Queue using linked list |
| 9 | `09_Insertion_Sort.c` | Insertion sort |
| 10 | `10_Heap_Sort.c` | Heap sort |
| 11 | `11_Linear_Search.c` | Linear search |
| 12 | `12_Binary_Search.c` | Binary search (input must be sorted) |
| 13 | `13_Hashing_Linear_Probing.c` | Hashing with linear probing |
| 14 | `14_Binary_Tree_Traversals.c` | Preorder, inorder, postorder traversals |
| 15 | `15_Binary_Search_Tree_Operations.c` | BST insert, search, delete, inorder |
| 16 | `16_Graph_Traversal_BFS_DFS.c` | DFS and BFS using adjacency matrix |

## Compile and run

Use GCC. Open a terminal in this folder and compile one file at a time:

```bash
gcc 01_Stack_Dynamic_Array.c -o program
./program
```

On Windows (MinGW):

```bash
gcc 01_Stack_Dynamic_Array.c -o program.exe
program.exe
```

Replace the filename with the required program number. Do not compile all files into one executable because each file contains its own `main()` function.

## Notes / assumptions

- Program 1 allocates the stack at runtime using `malloc`; the user enters the stack capacity before performing push/pop operations.
- Infix conversion accepts single-character operands and the operators `+ - * / % ^`; parentheses are supported.
- Postfix evaluation accepts single-digit operands and `+ - * /`.
- Hashing uses non-negative integer keys, table size 10, and linear probing.
- Binary tree creation uses `-1` to represent a missing node.
- Graph input is an adjacency matrix; vertices are numbered from `0` to `n-1`. Traversals visit the component reachable from the selected start vertex.
- Binary search requires the input array to be sorted in ascending order.
