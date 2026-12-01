#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
    struct Patient *next;
};

struct Patient *head = NULL;

void printPatient(struct Patient *p) {
    printf("ID: %d | Name: %s | Age: %d | Disease: %s\n", p->id, p->name, p->age, p->disease);
}

struct Patient* findById(int id) {
    struct Patient *t = head;
    while (t && t->id != id)
        t = t->next;
    return t;
}

void addPatient() {
    struct Patient *n = malloc(sizeof *n);
    if (!n) {
        printf("Memory allocation fail!\n");
        return;
    }

    printf("Enter ID: ");
    scanf("%d", &n->id);
    if (findById(n->id)) {
        printf("Ye ID pehle se hai!\n");
        free(n);
        return;
    }

    printf("Enter Name: ");
    scanf(" %49[^\n]", n->name);
    printf("Enter Age: ");
    scanf("%d", &n->age);
    printf("Enter Disease: ");
    scanf(" %49[^\n]", n->disease);
    n->next = NULL;

    if (!head) {
        head = n;
    } else {
        struct Patient *t = head;
        while (t->next)
            t = t->next;
        t->next = n;
    }
    printf("Patient add ho gaya!\n");
}

void displayPatients() {
    if (!head) {
        printf("Koi patient nahi hai.\n");
        return;
    }
    for (struct Patient *t = head; t; t = t->next)
        printPatient(t);
}

void searchById() {
    int id;
    printf("Enter ID: ");
    scanf("%d", &id);
    struct Patient *p = findById(id);
    if (p)
        printPatient(p);
    else
        printf("Patient nahi mila!\n");
}

void searchByName() {
    char name[50];
    int found = 0;
    printf("Enter Name: ");
    scanf(" %49[^\n]", name);
    for (struct Patient *t = head; t; t = t->next) {
        if (strcmp(t->name, name) == 0) {
            printPatient(t);
            found = 1;
        }
    }
    if (!found)
        printf("Patient nahi mila!\n");
}

void deletePatient() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);

    struct Patient *cur = head, *prev = NULL;
    while (cur && cur->id != id) {
        prev = cur;
        cur = cur->next;
    }
    if (!cur) {
        printf("ID nahi mili!\n");
        return;
    }

    if (prev)
        prev->next = cur->next;
    else
        head = cur->next;
    free(cur);
    printf("Patient delete ho gaya!\n");
}

void swapData(struct Patient *a, struct Patient *b) {
    struct Patient *na = a->next, *nb = b->next;
    struct Patient tmp = *a;
    *a = *b;
    *b = tmp;
    a->next = na;
    b->next = nb;
}

void sortByName() {
    if (!head) {
        printf("List khaali hai.\n");
        return;
    }
    int swapped;
    do {
        swapped = 0;
        for (struct Patient *t = head; t->next; t = t->next) {
            if (strcmp(t->name, t->next->name) > 0) {
                swapData(t, t->next);
                swapped = 1;
            }
        }
    } while (swapped);
    printf("Naam ke hisaab se sort ho gaya!\n");
}

void freeList() {
    while (head) {
        struct Patient *t = head;
        head = head->next;
        free(t);
    }
}

int main() {
    int choice;
    do {
        printf("\n===== Hospital Patient Record System =====\n");
        printf("1. Add Patient\n2. Display All Patients\n3. Search by ID\n");
        printf("4. Search by Name\n5. Sort by Name\n6. Delete Patient\n0. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addPatient(); break;
            case 2: displayPatients(); break;
            case 3: searchById(); break;
            case 4: searchByName(); break;
            case 5: sortByName(); break;
            case 6: deletePatient(); break;
            case 0: printf("Bye!\n"); break;
            default: printf("Galat choice!\n");
        }
    } while (choice != 0);

    freeList();
    return 0;
}