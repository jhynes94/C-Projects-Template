#ifndef COMMON_H
#define COMMON_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <stdint.h>

#define MAX_BUFFER_SIZE 256
#define SUCCESS 0
#define ERROR -1

typedef struct {
    char name[MAX_BUFFER_SIZE];
    int id;
    bool active;
} example_t;

int init_example(example_t *example, const char *name, int id);
void cleanup_example(example_t *example);
void print_example(const example_t *example);

#endif