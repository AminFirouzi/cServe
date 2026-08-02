#ifndef CORE_PROCESS_H
#define CORE_PROCESS_H

int process_drop_privileges(const char *username);
int process_execute_cgi(int client_fd, const char *script_path, const char *query_string);

#endif // CORE_PROCESS_H
