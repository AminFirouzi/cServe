#ifndef PROTOCOL_HTTP_RESPONSE_H
#define PROTOCOL_HTTP_RESPONSE_H

#include <stddef.h>

void send_http_error(int client_fd, int status_code, const char *status_msg);

#endif // PROTOCOL_HTTP_RESPONSE_H
