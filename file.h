#ifndef FILE_H
#include "queue.h"
int readfile(char *filename, Que *original, Que *sorted); //Читает две очереди
int writequeue(FILE *file, Que *p); //В уже открытом файле записывает одну строку
int savefile(char *filename, Que *original, Que *sorted); // Записывает в файл две очереди
#endif