#include "app/config.h"
#include <getopt.h>
#include <stdio.h>
#include <stdlib.h>

int config_parse_args(server_config_t *config, int argc, char **argv) {
    int opt;
    while ((opt = getopt(argc, argv, "p:t:r:h:")) != -1) {
        switch (opt) {
            case 'p': config->port = atoi(optarg); break;
            case 't': config->num_threads = atoi(optarg); break;
            case 'r': config->doc_root = optarg; break;
            case 'h': config->host = optarg; break;
            default:
                fprintf(stderr, "Usage: %s [-p port] [-t threads] [-r doc_root] [-h host]\n", argv[0]);
                return -1;
        }
    }
    return 0;
}
