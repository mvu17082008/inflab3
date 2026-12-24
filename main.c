#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <locale.h>
#include "queue.h"
#include "sort.h"

int main(void){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    char repitcycle = 't', line[50];
    int consumed;
    while (repitcycle == 't'){

        Que q={NULL,NULL};
        addqueue(5, &q);
        addqueue(5, &q);
        addqueue(1, &q);
        printque(&q);
        sorthoar(&q);
        printque(&q);
        printf("\n");
        printf("Если хотите повторить программу введите t, если завершить f: ");
        repitcycle = ' ';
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