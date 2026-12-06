#include "lists_examples.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct point {
    int x;
    int y;
    struct point *next;
};

static void addToHead_1(struct point *list, int x, int y) {
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx) {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;

        if (list == NULL)
            list = PtrIx;
        else {
            PtrIx->next = list;
            list = PtrIx;
        }
    }
}

static struct point * addToHead_2(struct point *list, int x, int y) {
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx) {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;

        if (list == NULL)
            list = PtrIx;
        else {
            PtrIx->next = list;
            list = PtrIx;
        }
        return PtrIx;
    }
    return NULL;
}

static bool addToHead_3(struct point **list, int x, int y) {
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx) {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;

        if (*list == NULL)
            *list = PtrIx;
        else {
            PtrIx->next = *list;
            *list = PtrIx;
        }
        return true;
    }
    return false;
}

static struct point * addToHead_4(struct point **list, int x, int y) {
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx) {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;

        if (*list == NULL)
            *list = PtrIx;
        else {
            PtrIx->next = *list;
            *list = PtrIx;
        }
        return PtrIx;
    }
    return NULL;
}

static struct point * addToTail(struct point **list, int x, int y) {
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx) {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;

        if (*list == NULL)
            *list = PtrIx;
        else {
            struct point *current = *list;
            for (; current->next; current = current->next);
            current->next = PtrIx;
        }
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

static void printList(struct point *head) {
    struct point *ptrIx = head;
    while (ptrIx) {
        printf("point (%d,%d)\n", ptrIx->x, ptrIx->y);
        ptrIx = ptrIx->next;
    }
}

static void freeList(struct point **head) {
    struct point *tmp;
    while (*head) {
        tmp = *head;
        *head = (*head)->next;
        free(tmp);
    }
}

static void primer_1_threeNodes() {
    printf("--- Пример 1 (списки): 3 узла ---\n");
    struct point *head = NULL;

    struct point *el_a = (struct point*) malloc(sizeof(struct point));
    head = el_a;
    el_a->x = 2;
    el_a->y = 3;
    el_a->next = NULL;

    struct point *el_b = (struct point*) malloc(sizeof(struct point));
    el_b->x = 5;
    el_b->y = 7;
    el_b->next = NULL;

    struct point *el_c = (struct point*) malloc(sizeof(struct point));
    el_c->x = 8;
    el_c->y = 1;
    el_c->next = NULL;

    el_a->next = el_b;
    el_b->next = el_c;

    struct point *ptrIx = head;
    while (ptrIx) {
        printf("point (%d,%d) ", ptrIx->x, ptrIx->y);
        ptrIx = ptrIx->next;
    }
    printf("\n\n");

    freeList(&head);
}

static void primer_2_tenPoints() {
    printf("--- Пример 2 (списки): 10 точек ---\n");
    struct point *head = NULL;
    struct point *ptrIx = NULL, *tailEl = NULL;

    addToHead_4(&head, 0, 0);
    ptrIx = head;

    int ix = 0;
    for (ix = 1; ix < 10; ix++) {
        tailEl = (struct point*) malloc(sizeof(struct point));
        if (tailEl) {
            tailEl->x = ix;
            tailEl->y = ix * 2;
            tailEl->next = NULL;

            ptrIx->next = tailEl;
            ptrIx = ptrIx->next;
        } else {
            ix = 111;
        }
    }

    if (ix == 111) {
        printf("Список не построен\n");
    } else {
        ptrIx = head;
        while (ptrIx) {
            printf("point (%d,%d)\n", ptrIx->x, ptrIx->y);
            ptrIx = ptrIx->next;
        }
    }
    printf("\n");

    freeList(&head);
}

static void primer_3_methods() {
    printf("--- Пример 3 (списки): методы ---\n");
    struct point *head = NULL;

    addToHead_1(head, 999, 999);
    head = addToHead_2(head, 3, 3);
    addToHead_3(&head, 2, 2);
    addToHead_4(&head, 1, 1);

    addToTail(&head, 4, 4);
    addAfter(&head, 2, 2, 77, 77);

    printList(head);
    printf("\n");

    freeList(&head);
}

void run_lists_examples() {
    primer_1_threeNodes();
    primer_2_tenPoints();
    primer_3_methods();
}