#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include <stdio.h>

#include "element.h"


typedef struct Linkedlist Linkedlist;

Linkedlist* list_create(void);
void list_destroy(Linkedlist* list);
void list_print(Linkedlist* list);
void list_insert_last(Linkedlist* list, Element element);

#endif