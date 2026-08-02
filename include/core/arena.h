#ifndef CORE_ARENA_H
#define CORE_ARENA_H

#include <stddef.h>

typedef struct {
    char *buffer;
    size_t capacity;
    size_t offset;
} arena_t;

arena_t *arena_create(size_t capacity);
void *arena_alloc(arena_t *arena, size_t size);
void arena_reset(arena_t *arena);
void arena_destroy(arena_t *arena);

#endif // CORE_ARENA_H
