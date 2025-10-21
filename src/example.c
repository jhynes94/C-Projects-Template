#include "common.h"

int init_example(example_t *example, const char *name, int id) {
    if (!example || !name) {
        return ERROR;
    }
    
    strncpy(example->name, name, MAX_BUFFER_SIZE - 1);
    example->name[MAX_BUFFER_SIZE - 1] = '\0';
    example->id = id;
    example->active = true;
    
    return SUCCESS;
}

void cleanup_example(example_t *example) {
    if (example) {
        memset(example->name, 0, MAX_BUFFER_SIZE);
        example->id = 0;
        example->active = false;
    }
}

void print_example(const example_t *example) {
    if (example) {
        printf("Example: %s (ID: %d, Active: %s)\n", 
               example->name, 
               example->id, 
               example->active ? "Yes" : "No");
    }
}