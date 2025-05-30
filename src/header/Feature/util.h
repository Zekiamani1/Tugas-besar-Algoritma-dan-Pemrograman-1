#ifndef _UTIL_H
#define _UTIL_H
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
char* RLE(char* src);
//mengembalikan string berisikan run length encoded dari input
int baca(FILE *input,char format[],char separator,int n,...);
//memparsing file csv, ke variable yg menjadi parameter output.

char* to_lowercase(const char* str);
// Convert string to lowercase

int strcmpci(char *str1,char *str2);
//comparing 2 string but case incensitive
int strncmpci(char *str1,char *str2,int n);
//comparing 2 string up to n first character but case incensitive
#endif