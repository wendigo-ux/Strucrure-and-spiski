#define _CRT_SECURE_NO_WARNINGS
#include "structures_examples.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Persona {
    char Surname[100];
    char Name[100];
    size_t age;
    size_t ID;
};

struct pointXY {
    int x;
    int y;
};

struct Drob {
    int chislitel;
    int znamenatel;
};

static void primer_1() {
    printf("--- Пример 1: Размер структур ---\n");
    struct Drob d1;
    struct Persona prsA;

    int sizeMem = sizeof(d1);
    printf("size of Memory struct Drob = %d\n", sizeMem);
    printf("size of Memory struct Persona = %zu\n\n", sizeof(prsA));
}

static void primer_2() {
    printf("--- Пример 2: Инициализация и точка '.' ---\n");
    struct Drob d1 = {3, 4};
    struct Persona prsA = {"Smirnov", "Alexey", 29, 2048512};

    d1.chislitel = 7;
    d1.znamenatel = 9;
    prsA.age = 31;
    prsA.ID = 554901234;

    strcpy(prsA.Name, "Dmitry");
    strcpy(prsA.Surname, "Sokolov");

    printf("Drob { %d/%d }\n", d1.chislitel, d1.znamenatel);
    printf("FI = {%s %s}, age = %zu, ID = %zu\n\n",
           prsA.Surname, prsA.Name, prsA.age, prsA.ID);
}

static void primer_3() {
    printf("--- Пример 3: Копирование структур ---\n");
    struct Drob d1 = {3, 4};
    struct Persona prsA = {"Smirnov", "Alexey", 29, 2048512};
    struct Persona prsB;

    d1.chislitel = 7;
    d1.znamenatel = 9;
    prsB.age = 31;
    prsB.ID = 554901234;
    strcpy(prsB.Name, "Dmitry");
    strcpy(prsB.Surname, "Sokolov");

    prsA = prsB;

    printf("Drob { %d/%d }\n", d1.chislitel, d1.znamenatel);
    printf("FI = {%s %s}, age = %zu, ID = %zu\n\n",
           prsA.Surname, prsA.Name, prsA.age, prsA.ID);
}

static void primer_4() {
    printf("--- Пример 4: Указатель и '->' ---\n");
    struct Persona prsA = {"Smirnov", "Alexey", 29, 2048512};
    struct Persona *prsC = NULL;

    prsC = &prsA;

    prsC->age = 24;
    prsC->ID = 77810294;
    strcpy(prsC->Name, "Maxim");
    strcpy(prsC->Surname, "Orlov");

    printf("FI = {%s %s}, age = %zu, ID = %zu\n\n",
           prsA.Surname, prsA.Name, prsA.age, prsA.ID);
}

static void primer_5() {
    printf("--- Пример 5: Динамическая память malloc ---\n");
    struct Persona *prsC = NULL;

    prsC = (struct Persona*) malloc(sizeof(struct Persona));
    if (prsC != NULL) {
        prsC->age = 24;
        prsC->ID = 77810294;
        strcpy(prsC->Name, "Maxim");
        strcpy(prsC->Surname, "Orlov");

        printf("FI = {%s %s}, age = %zu, ID = %zu\n\n",
               prsC->Surname, prsC->Name, prsC->age, prsC->ID);

        free(prsC);
    }
}

void run_structures_examples() {
    primer_1();
    primer_2();
    primer_3();
    primer_4();
    primer_5();
}