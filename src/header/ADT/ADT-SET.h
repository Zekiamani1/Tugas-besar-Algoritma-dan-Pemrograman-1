#ifndef ADT_SET_H
#define ADT_SET_H

#include "../Feature/boolean.h"
#include "../Feature/util.h"

typedef struct {
    char** elements;
    int size;
    int capacity;
} Set;

// Initialize empty Set
Set* SetInit();

// Add username to Set (returns true if added, false if duplicate)
boolean SetAdd(Set* set, const char* username);

// Check if username exists in Set (case-insensitive)
boolean SetContains(Set* set, const char* username);

// Free Set memory
void SetFree(Set* set);

#endif