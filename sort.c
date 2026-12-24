#include "queue.h"
#include <stdio.h>
#include <stdlib.h>

int sortstraight(Que *p) {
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


int sorthoar(Que *p){
    if (p==NULL || p->head==NULL || p->head->next == NULL){
        return 0;
    }
    Que less = {NULL, NULL};
    Que more = {NULL, NULL};
    Elem *num=p->head;
    p->head = num->next;
    num->next = NULL;
    while (p->head!=NULL){
        Elem *del = p->head;
        p->head = del->next;
        del->next = NULL;
        if (del->inf < num->inf){
            if (less.head == NULL){
                less.head = del;
                less.end = del;
            }else{
                less.end->next = del;
                less.end = del;
            }
        }else{
            if (more.head == NULL){
                more.head = del;
                more.end = del;
            }else{
                more.end->next = del; //Сначала связываем
                more.end = del; //Потом присваиваем
            }

        }
    }
    sorthoar(&less);
    sorthoar(&more);
    less.end->next = num;
    p->head = less.head;
    num->next = more.head;
    p->end = more.end;
    return 1;
}