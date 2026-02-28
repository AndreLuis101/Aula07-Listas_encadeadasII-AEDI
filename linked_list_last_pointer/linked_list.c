#include "linked_list.h"

#include <stdlib.h>

typedef struct Node {
    Element element;
    struct Node* next;
} Node;

struct Linkedlist{
    Node* first;
    Node* last;
    size_t size;
};

Linkedlist* list_create(void){
    Linkedlist* list = malloc(sizeof(Linkedlist));

    list->first = NULL;
    list->last = NULL;
    list->size = 0;

    return list;
}


void list_destroy(Linkedlist* list){
    Node* cur = list->first;

    while(cur != NULL){
        Node* trash = cur;

        cur = cur -> next;
        free(trash);
    }
    free(list);
}

void list_print(Linkedlist* list){
    Node* cur = list->first;

    while(cur != NULL){
        element_print(&cur->element);
        if(cur->next != NULL){
            printf(" -> ");
        }
        cur = cur->next;
    }
    printf("\n");
}


void list_insert_last(Linkedlist* list, Element element){
    Node* new_node = malloc(sizeof(Node));

    new_node -> element = element;
    new_node -> next = NULL;

    if (list-> first == NULL) { //Caso 1
        list -> first = new_node;
        list -> last = new_node;
    } else { //Caso 2
        list -> last -> next = new_node;
        list -> last = new_node;
    }
    list -> size++;
}