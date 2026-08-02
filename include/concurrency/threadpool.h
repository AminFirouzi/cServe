#ifndef CONCURRENCY_THREADPOOL_H
#define CONCURRENCY_THREADPOOL_H

#include <stddef.h>

typedef struct threadpool threadpool_t;

threadpool_t *threadpool_create(size_t thread_count, size_t queue_size);
int threadpool_add_task(threadpool_t *pool, void (*routine)(void *), void *arg);
void threadpool_destroy(threadpool_t *pool);

#endif // CONCURRENCY_THREADPOOL_H
