#include <stdio.h>
#include "queue.h"
#include <limits.h>
#include <stdlib.h>

int readfile(char *filename, Que *original, Que *sorted){
    FILE *file = fopen(filename, "r");
    char line[100];
    fgets(line, sizeof(line), file);
    char *p=line;
    char *end;
    while (*p!='\0' && *p!='\n' && *p!='\t' && *p!=' '){
        long num = strtol(p, &end, 10);
        if (num < INT_MIN || num > INT_MAX || p==end){
            fclose(file);
            return 0;
        }
        addqueue((int)num,original);
        p=end;
    }
    fgets(line, sizeof(line), file);
    p=line;
    end = 0;
    while (*p!='\0' && *p!='\n' && *p!='\t' && *p!=' '){
        long num = strtol(p, &end, 10);
        if (num < INT_MIN || num > INT_MAX || p == end){
            fclose(file);
            return 0;
        }
        addqueue((int)num,sorted);
        p=end;
    }
    fclose(file);
    return 1;
}


int writequeue(FILE *file, Que *p){//*file - адрес файлового потока
    Elem *q=p->head;
    while (q!=NULL){
        if (fprintf(file, "%d ", q->inf) < 0){
            return 0;
        }
        q = q->next;
    }
    return 1;
}


int savefile(char *filename, Que *original, Que *sorted){
    FILE *file = fopen(filename, "w");
    writequeue(file, original);
    fprintf(file, Т"\n");
    writequeue(file, sorted);
    fclose(file);
    return 1;
}