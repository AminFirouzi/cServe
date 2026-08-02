#include "app/logger.h"
#include <stdio.h>
#include <stdarg.h>

static const char *level_strings[] = {
    "DEBUG", "INFO", "WARN", "ERROR", "FATAL"
};

void log_msg(log_level_t level, const char *fmt, ...) {
    va_list args;
    printf("[%s] ", level_strings[level]);
    va_start(args, fmt);
    vprintf(fmt, args);
    va_end(args);
    printf("\n");
}
