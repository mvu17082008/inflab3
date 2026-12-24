#include "queue.h"
#include <stdio.h>
#include <stdlib.h>

int sortstraightch(Que *p) {
    if (p == NULL || p->head == NULL){
        return 0;
    }
    Que sorted = {NULL, NULL};
    Que temporary = {NULL, NULL};
    while (p->head != NULL){
        int min = p->head->inf;
        Elem *minadress = p->head;
        while (p->head != NULL){
            Elem *del = p->head;
            if (del->inf < min){
                min = del->inf;
                minadress = del;
            }
            p->head = del->next;
            if (p->head == NULL){
                p->end = NULL;
            }

            del->next = NULL;
            if (temporary.head == NULL){
                temporary.head = del;
                temporary.end = del;
            } else{
                temporary.end->next = del;
                temporary.end = del;
            }
        }
        while (temporary.head != NULL){
            Elem *del = temporary.head;
            temporary.head = del->next;
            if (temporary.head == NULL){
                temporary.end = NULL;
            }
            del->next = NULL;
            if (del ==minadress){
                if (sorted.head == NULL){
                    sorted.head = del;
                    sorted.end = del;
                } else{
                    sorted.end->next = del;
                    sorted.end = del;
                }
            } else{
                if (p->head == NULL){
                    p->head = del;
                    p->end = del;
                } else{
                    p->end->next = del;
                    p->end = del;
                }
            }
        }
    }
    *p = sorted; //Пишем очередь обратно
    return 1;
}