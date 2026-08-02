#ifndef APP_CONFIG_H
#define APP_CONFIG_H

typedef struct {
    int port;
    int num_threads;
    const char *doc_root;
    const char *host;
} server_config_t;

int config_parse_args(server_config_t *config, int argc, char **argv);

#endif // APP_CONFIG_H
