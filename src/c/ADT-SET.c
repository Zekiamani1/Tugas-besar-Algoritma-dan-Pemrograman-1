#include "ADT-SET.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define INITIAL_CAPACITY 10

// Convert string to lowercase
static char* to_lowercase(const char* str) {
    char* lower = strdup(str);
    for (int i = 0; lower[i]; i++) {
        lower[i] = tolower(lower[i]);
    }
    return lower;
}

Set* SetInit() {
    Set* set = malloc(sizeof(Set));
    set->elements = malloc(INITIAL_CAPACITY * sizeof(char*));
    set->size = 0;
    set->capacity = INITIAL_CAPACITY;
    return set;
}

bool SetAdd(Set* set, const char* username) {
    char* lower = to_lowercase(username);
    
    // Check for duplicates
    for (int i = 0; i < set->size; i++) {
        if (strcmp(lower, set->elements[i]) == 0) {
            free(lower);
            return false;
        }
    }
    
    // Resize if needed
    if (set->size >= set->capacity) {
        set->capacity *= 2;
        set->elements = realloc(set->elements, set->capacity * sizeof(char*));
    }
    
    // Add to set
    set->elements[set->size++] = lower;
    return true;
}

bool SetContains(Set* set, const char* username) {
    char* lower = to_lowercase(username);
    
    for (int i = 0; i < set->size; i++) {
        if (strcmp(lower, set->elements[i]) == 0) {
            free(lower);
            return true;
        }
    }
    
    free(lower);
    return false;
}

void SetFree(Set* set) {
    for (int i = 0; i < set->size; i++) {
        free(set->elements[i]);
    }
    free(set->elements);
    free(set);
}

