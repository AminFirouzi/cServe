#include "concurrency/threadpool.h"
#include <stdlib.h>

threadpool_t *threadpool_create(size_t thread_count, size_t queue_size) {
    (void)thread_count; (void)queue_size;
    return NULL;
}
int threadpool_add_task(threadpool_t *pool, void (*routine)(void *), void *arg) {
    (void)pool; (void)routine; (void)arg;
    return 0;
}
void threadpool_destroy(threadpool_t *pool) { (void)pool; }
