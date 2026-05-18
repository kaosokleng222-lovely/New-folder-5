#include <stdio.h>
#include <stdlib.h>

// សម្រាប់ Singly Linked List
struct SNode {
    int data;
    struct SNode* next;
};

// សម្រាប់ Doubly Linked List (DLL)
struct DNode {
    int data;5
    struct DNode *next, *prev;
};