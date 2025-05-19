#ifndef _UTIL_H
#define _UTIL_H
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char* RLE(char* src);
//mengembalikan string berisikan run length encoded dari input
int baca(FILE *input,char format[],char separator,int n,...);
//memparsing file csv, ke variable yg menjadi parameter output.
#endif