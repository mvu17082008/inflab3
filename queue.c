#include <stdlib.h>
#include <stdio.h>
#include "queue.h"
int addqueue(int num, Que *p){
    if (p->head == NULL){
        Elem *first = malloc(sizeof *first);
        if (first == NULL){
            return 0;
        }
        first->inf = num;
        first->next = NULL;
        p->head = first;
        p->end=first;
        return 1;
    }else{
        Elem *last = malloc(sizeof *last);
        if (last == NULL){
            return 0;
        }
        last->inf = num;
        last->next = NULL;
        p->end->next = last;
        p->end = last;
        return 1;
    }
}

int delfirstque(Que *p){
    if (p->head == NULL){
        return 0;
    }else{
        Elem *temporary;
        temporary = p->head;

        p->head = p->head->next;
        free(temporary);
        if (p->head == NULL){
            p->end = NULL;
        }
        return 1;
    }
}
int addnumend(int num, Elem **head){
    if (*head == NULL){
        Elem *first = malloc(sizeof *first);
        if (first == NULL){
            return 0;
        }
        first->inf = num;
        first->next = NULL;
        *head = first;
        return 1;
    }else{
        Elem *p=*head;
        while (p != NULL){
            if (p->next == NULL){
                Elem *newelem = malloc(sizeof *newelem);
                if (newelem == NULL){
                    return 0;
                }
                newelem->inf = num;
                newelem->next = NULL;
                p->next = newelem;
                return  1;
            }else{
                p = p->next;
            }
        }
    }
}
void printque(Que *p){
    Elem *current=p->head;
    while (current != NULL){
        printf("%d ", current->inf);
        current=current->next;
    }
}

void printlist(Elem *p){
    while (p != NULL){
        printf("%d ", p->inf);
        p = p->next;
    }
}

int delel(Elem **head){
    if (*head == NULL){
        printf("Пустой список");
        return 0;
    }else if ((*head)->next == NULL){
        free(*head);
        *head = NULL;
        return 0;
    }else{
        Elem *p = *head;
        while (p != NULL){
            if (p->next->next == NULL){
                free(p->next);
                p->next = NULL;
                return 0;
            }else{
                p = p->next;
            }
        }
    }
}

void cleanlist(Elem **head){
    Elem *p = *head;
    while (p != NULL) {
        Elem *next = p->next;
        free(p);
        p = next;
    }
    *head = NULL;
}