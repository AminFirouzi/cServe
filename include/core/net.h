#ifndef CORE_NET_H
#define CORE_NET_H

int net_create_and_bind(const char *host, int port);
int net_make_non_blocking(int fd);

#endif // CORE_NET_H
