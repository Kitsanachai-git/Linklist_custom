#include "linkedlist.h"

#include <stdio.h>
#include <stdlib.h>

static Node *node_create(int value) {
    Node *node = malloc(sizeof(*node));
    if (node == NULL) {
        return NULL;
    }

    node->data = value;
    node->next = NULL;
    return node;
}

void list_init(LinkedList *list) {
    list->head = NULL;
    list->size = 0;
}

bool list_push_front(LinkedList *list, int value) {
    Node *node = node_create(value);
    if (node == NULL) {
        return false;
    }

    node->next = list->head;
    list->head = node;
    list->size++;
    return true;
}

bool list_push_back(LinkedList *list, int value) {
    Node *node = node_create(value);
    if (node == NULL) {
        return false;
    }

    if (list->head == NULL) {
        list->head = node;
    } else {
        Node *current = list->head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = node;
    }

    list->size++;
    return true;
}

bool list_insert_after(LinkedList *list, int target, int value) {
    for (Node *current = list->head; current != NULL; current = current->next) {
        if (current->data == target) {
            Node *node = node_create(value);
            if (node == NULL) {
                return false;
            }

            node->next = current->next;
            current->next = node;
            list->size++;
            return true;
        }
    }
    return false;
}

bool list_remove(LinkedList *list, int value) {
    Node *previous = NULL;
    Node *current = list->head;

    while (current != NULL && current->data != value) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        return false;
    }

    if (previous == NULL) {
        list->head = current->next;
    } else {
        previous->next = current->next;
    }

    free(current);
    list->size--;
    return true;
}

bool list_contains(const LinkedList *list, int value) {
    for (const Node *current = list->head; current != NULL; current = current->next) {
        if (current->data == value) {
            return true;
        }
    }
    return false;
}

void list_print(const LinkedList *list) {
    const Node *current = list->head;
    printf("HEAD -> ");
    while (current != NULL) {
        printf("[%d] -> ", current->data);
        current = current->next;
    }
    puts("NULL");
}

void list_clear(LinkedList *list) {
    Node *current = list->head;
    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }

    list->head = NULL;
    list->size = 0;
}
