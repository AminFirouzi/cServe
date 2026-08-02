#ifndef CONCURRENCY_RBTREE_H
#define CONCURRENCY_RBTREE_H

// Red-Black Tree header for connection Keep-Alive idle timeouts
typedef struct rbtree_node {
    long key; // Timestamp (ms)
    int fd;   // Client Socket
    struct rbtree_node *left, *right, *parent;
    int color;
} rbtree_node_t;

#endif // CONCURRENCY_RBTREE_H
