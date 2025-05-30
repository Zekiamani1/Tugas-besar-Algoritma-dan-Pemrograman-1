#ifndef ADT_SET_H
#define ADT_SET_H

#include <stdbool.h>

typedef struct {
    char** elements;
    int size;
    int capacity;
} Set;

// Initialize empty Set
Set* SetInit();

// Add username to Set (returns true if added, false if duplicate)
bool SetAdd(Set* set, const char* username);

// Check if username exists in Set (case-insensitive)
bool SetContains(Set* set, const char* username);

// Free Set memory
void SetFree(Set* set);

#endif