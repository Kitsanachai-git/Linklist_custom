#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <stdbool.h>
#include <stddef.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

typedef struct {
    Node *head;
    size_t size;
} LinkedList;

void list_init(LinkedList *list);
bool list_push_front(LinkedList *list, int value);
bool list_push_back(LinkedList *list, int value);
bool list_insert_after(LinkedList *list, int target, int value);
bool list_remove(LinkedList *list, int value);
bool list_contains(const LinkedList *list, int value);
void list_print(const LinkedList *list);
void list_clear(LinkedList *list);

#endif
