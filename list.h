#ifndef LIST_H
#define LIST_H
typedef struct Elem{
    int inf;
    struct Elem *next;
} Elem;
int addnumend(int num, Elem **head);
void printlist(Elem *p);
int delel(Elem **head);
void cleanlist(Elem **head);
#endif