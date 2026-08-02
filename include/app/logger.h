#ifndef APP_LOGGER_H
#define APP_LOGGER_H

typedef enum {
    LOG_DEBUG,
    LOG_INFO,
    LOG_WARN,
    LOG_ERROR,
    LOG_FATAL
} log_level_t;

void log_msg(log_level_t level, const char *fmt, ...);

#endif // APP_LOGGER_H
