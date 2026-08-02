#include "concurrency/epoll_loop.h"

int epoll_loop_init(int server_fd) { (void)server_fd; return 0; }
int epoll_loop_run(void) { return 0; }
void epoll_loop_stop(void) {}
