#ifndef PROTOCOL_HTTP_PARSER_H
#define PROTOCOL_HTTP_PARSER_H

#include <stddef.h>

typedef enum {
    HTTP_METHOD_GET,
    HTTP_METHOD_POST,
    HTTP_METHOD_HEAD,
    HTTP_METHOD_UNSUPPORTED
} http_method_t;

typedef struct {
    http_method_t method;
    char path[1024];
    int major_version;
    int minor_version;
    size_t content_length;
    int keep_alive;
} http_request_t;

int http_parse_request(const char *raw_buf, size_t len, http_request_t *req);

#endif // PROTOCOL_HTTP_PARSER_H
