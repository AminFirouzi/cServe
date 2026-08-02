#include "core/process.h"

int process_drop_privileges(const char *username) { (void)username; return 0; }
int process_execute_cgi(int client_fd, const char *script_path, const char *query_string) {
    (void)client_fd; (void)script_path; (void)query_string;
    return 0;
}
