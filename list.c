#include <stdlib.h>
#include <stdio.h>
#include "list.h"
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