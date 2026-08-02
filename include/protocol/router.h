#ifndef PROTOCOL_ROUTER_H
#define PROTOCOL_ROUTER_H

#include "protocol/http_parser.h"

int router_handle_request(int client_fd, const http_request_t *req, const char *doc_root);

#endif // PROTOCOL_ROUTER_H
