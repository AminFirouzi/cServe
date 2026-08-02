#include "protocol/router.h"

int router_handle_request(int client_fd, const http_request_t *req, const char *doc_root) {
    (void)client_fd; (void)req; (void)doc_root;
    return 0;
}
