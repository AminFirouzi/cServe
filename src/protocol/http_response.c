#include "protocol/http_response.h"

void send_http_error(int client_fd, int status_code, const char *status_msg) {
    (void)client_fd; (void)status_code; (void)status_msg;
}
