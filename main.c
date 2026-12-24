#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <locale.h>
#include "queue.h"
#include "sort.h"
#include "file.h"

int main(void){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    char repitcycle = 't', line[50];
    int consumed;
    while (repitcycle == 't'){

        Que q={NULL,NULL};
        addqueue(1, &q);
        addqueue(3, &q);
        addqueue(5, &q);
        addqueue(4, &q);
        Que q1 = {NULL, NULL};
        Elem *p = q.head;
        while (p != NULL) {
            addqueue(p->inf, &q1);
            p = p->next;
        }
        sortstraight(&q1);
        savefile("data.txt", &q, &q1);
        // printque(&q);
        // sorthoar(&q);
        // printque(&q);
        // printf("\n");
        // Que q1={NULL,NULL};
        // Que q2={NULL,NULL};
        // readfile("data.txt", &q1, &q2);
        // printque(&q1);
        // printf("\n");
        // printque(&q2);
        repitcycle = ' ';
        printf("Если хотите повторить программу введите t, если завершить f: ");
        while (repitcycle == ' '){
            fgets(line, sizeof(line), stdin);
            consumed = 0;
            if (sscanf(line, " %c %n", &repitcycle, &consumed) != 1 || line[consumed] != '\0' || (repitcycle != 't' && repitcycle != 'f')){
                printf("Ошибка ввода, повторите ещё раз: ");
                repitcycle = ' ';
            }
        }
    }
    return 0;
}