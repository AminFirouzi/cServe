#ifndef CONCURRENCY_EPOLL_LOOP_H
#define CONCURRENCY_EPOLL_LOOP_H

int epoll_loop_init(int server_fd);
int epoll_loop_run(void);
void epoll_loop_stop(void);

#endif // CONCURRENCY_EPOLL_LOOP_H
