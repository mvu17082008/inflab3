#ifndef QUEUE_H
#define QUEUE_H
typedef struct Elem{
    int inf;
    struct Elem *next;
} Elem;
typedef struct Que{
    Elem *head;
    Elem *end;   
}Que;
int addqueue(int num, Que *p);
int delfirstque(Que *p);
int addnumend(int num, Elem **head);
void printque(Que *p);
void printlist(Elem *p);
int delel(Elem **head);
void cleanlist(Elem **head);
#endif
