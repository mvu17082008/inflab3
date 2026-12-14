#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <locale.h>
#include "queue.h"

int main(void){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    Elem *head = NULL;
    for (int i=0; i<5; i++){
        addnumend(i, &head);
    }
    printlist(head);
    printf("\n");
    delel(&head);
    printlist(head);
    return 0;
}