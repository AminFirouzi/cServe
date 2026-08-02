#include "core/arena.h"
#include <stdlib.h>

arena_t *arena_create(size_t capacity) { (void)capacity; return NULL; }
void *arena_alloc(arena_t *arena, size_t size) { (void)arena; (void)size; return NULL; }
void arena_reset(arena_t *arena) { (void)arena; }
void arena_destroy(arena_t *arena) { (void)arena; }
