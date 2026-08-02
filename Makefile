CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Werror -pedantic -Iinclude -D_POSIX_C_SOURCE=200809L -g
LDFLAGS = -pthread

SRC = $(wildcard src/*.c src/*/*.c)
OBJ = $(patsubst src/%.c, build/%.o, $(SRC))
TARGET = build/c-serve

all: $(TARGET)

$(TARGET): $(OBJ)
	@mkdir -p $(dir $@)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)
	@echo "Build successful: $(TARGET)"

build/%.o: src/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf build

.PHONY: all clean
