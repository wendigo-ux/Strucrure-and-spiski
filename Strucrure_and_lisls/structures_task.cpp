#define _CRT_SECURE_NO_WARNINGS
#include "structures_task.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Persona {
    char Surname[100];
    char Name[100];
    size_t age;
    size_t ID;
};

void run_structures_task() {
    printf("=== Задание по структурам (обращение через точку) ===\n");
    struct Persona *prsC = (struct Persona*) malloc(sizeof(struct Persona));

    if (prsC != NULL) {
        (*prsC).age = 24;
        (*prsC).ID = 77810294;
        strcpy((*prsC).Name, "Maxim");
        strcpy((*prsC).Surname, "Orlov");

        printf("FI = {%s %s}, age = %zu, ID = %zu\n\n",
               (*prsC).Surname, (*prsC).Name, (*prsC).age, (*prsC).ID);

        free(prsC);
    }
}