#include <stdio.h>
#include <string.h>

#include "allocbuf.h"

#define MAXLINES 5000

char *lineptr[MAXLINES];

int readlines(char *lineptr[], int nlines);
void writelines(char *lineptr[], int nlines);
void qsort(char *lineptr[], int left, int right);
int getlines(char *line, int lim);

int main(void) {
    int nlines;

    if((nlines = readlines(lineptr, MAXLINES)) >= 0){
        qsort(lineptr, 0, nlines);
        writelines(lineptr, nlines);
        readlines(lineptr, nlines);
        return 0;
    }else {
        printf("error: input too large\n");
        return 1;
    }
}

#define MAXLEN 100

int readlines(char *lineptr[], int maxlines) {
    int len, nlines;
    char *p, line[MAXLEN];

    nlines = 0;
    while ((len = getlines(line, MAXLEN)) > 0) {
        if (nlines >= maxlines || (p = allocc(len)) == NULL) {
            printf("buffer overflow");
            return -1;
        }else {
            line[len-1] = '\0';
            strcpy(p, line);
            lineptr[nlines++] = p;
        }
    }

    return nlines;
}

int getlines(char *line, int lim) {
    if (fgets(line, lim, stdin) == NULL) {
        printf("error: input too large\n");
        return -1;
    }else {
        return strlen(line);
    }
}

void writelines(char *lineptr[], int nlines) {
    int i;

    for (i = 0; i < nlines; i++) {
        printf("%s\n", lineptr[i]);
    }
}

