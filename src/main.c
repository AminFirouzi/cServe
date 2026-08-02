#include <stdio.h>
#include <stdlib.h>
#include "app/config.h"
#include "app/logger.h"
#include "core/net.h"

int main(int argc, char **argv) {
    server_config_t config = {
        .port = 8080,
        .num_threads = 4,
        .doc_root = "./www",
        .host = "0.0.0.0"
    };

    if (config_parse_args(&config, argc, argv) != 0) {
        return EXIT_FAILURE;
    }

    log_msg(LOG_INFO, "Starting c-serve on %s:%d (threads: %d, root: %s)...",
            config.host, config.port, config.num_threads, config.doc_root);

    return EXIT_SUCCESS;
}
