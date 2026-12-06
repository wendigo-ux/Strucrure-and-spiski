#include "lists_tasks.h"
#include <stdio.h>
#include <stdlib.h>

struct point {
    int x;
    int y;
    struct point *next;
};

static struct point * addToHead(struct point **list, int x, int y) {
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx) {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = *list;
        *list = PtrIx;
        return PtrIx;
    }
    return NULL;
}

static struct point * addAfter(struct point **list, int xx, int yy, int x, int y) {
    if (*list == NULL) return NULL;

    struct point *current = *list;
    for (; current && (current->x != xx || current->y != yy); current = current->next);

    if (current != NULL) {
        struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
        if (PtrIx) {
            PtrIx->x = x;
            PtrIx->y = y;

            PtrIx->next = current->next;
            current->next = PtrIx;
            return PtrIx;
        }
    }
    return NULL;
}

static struct point * addBefore(struct point **list, int xx, int yy, int x, int y) {
    if (*list == NULL) {
        return NULL;
    }

    if ((*list)->x == xx && (*list)->y == yy) {
        return addToHead(list, x, y);
    }

    struct point *current = *list;
    for (; current->next && (current->next->x != xx || current->next->y != yy); current = current->next);

    if (current->next != NULL) {
        struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
        if (PtrIx) {
            PtrIx->x = x;
            PtrIx->y = y;

            PtrIx->next = current->next;
            current->next = PtrIx;
            return PtrIx;
        }
    }

    return NULL;
}

static void printList(struct point *head) {
    struct point *ptrIx = head;
    while (ptrIx) {
        printf("point (%d,%d) -> ", ptrIx->x, ptrIx->y);
        ptrIx = ptrIx->next;
    }
    printf("NULL\n");
}

static void freeList(struct point **head) {
    struct point *tmp;
    while (*head) {
        tmp = *head;
        *head = (*head)->next;
        free(tmp);
    }
}

void run_lists_tasks() {
    printf("=== Задания по спискам (addAfter в хвост и addBefore) ===\n");
    struct point *head = NULL;

    addToHead(&head, 3, 3);
    addToHead(&head, 2, 2);
    addToHead(&head, 1, 1);
    printf("Исходный список:\n");
    printList(head);

    addAfter(&head, 3, 3, 4, 4);
    printf("После addAfter (4,4) после хвоста (3,3):\n");
    printList(head);

    addBefore(&head, 3, 3, 55, 55);
    addBefore(&head, 1, 1, 10, 10);
    printf("После addBefore (55,55) перед (3,3) и (10,10) перед головой (1,1):\n");
    printList(head);

    freeList(&head);
}