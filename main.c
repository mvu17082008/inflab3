#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <locale.h>
#include "queue.h"
#include "sort.h"
#include "file.h"
#include <limits.h>

int main(int argc, char *argv[]){// *argv-массив указателей на символы
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    char repitcycle = 't', line[50];
    int consumed;
    while (repitcycle == 't'){
        if (argc == 3){
            Que original={NULL, NULL};
            Que sorted={NULL, NULL};
            readfile(argv[2], &original, &sorted);
            printque(&original);
            printque(&sorted);
            cleanlist(&original.head);
            original.end = NULL;
            cleanlist(&sorted.head);
            sorted.end = NULL;
        }
        fgets(line, sizeof(line), stdin);
        Que ourque={NULL,NULL};
        char *p=line;
        char *end;
        while (*p != '\0' &&  *p!= '\n' && *p!='\t'){
            long num = strtol(p, &end, 10);
            if (num > INT_MAX || num < INT_MIN || p==end){
                printf("Ошибка ввода");
                break;
            }
            addqueue((int)num, &ourque);
            p=end;
        }
        Que oursortedque = {NULL, NULL};
        Elem *p=ourque;
        while (p!=NULL){
            addqueue()
        }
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