#include "../../header/ADT/ADT-SET.h"
#include <stdlib.h>
#include <string.h>


#define INITIAL_CAPACITY 10



Set* SetInit() {
    Set* set = malloc(sizeof(Set));
    set->elements = malloc(INITIAL_CAPACITY * sizeof(char*));
    set->size = 0;
    set->capacity = INITIAL_CAPACITY;
    return set;
}

boolean SetAdd(Set* set, const char* username) {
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

boolean SetContains(Set* set, const char* username) {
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

