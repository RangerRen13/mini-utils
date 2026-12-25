CC ?= gcc
CFLAGS := -Wall -Wextra -Wpedantic

SRC_DIR := src
BUILD_DIR := build

BUILDS := $(wildcard $(BUILD_DIR)/*)

.PHONY: all clean

all: true

clean:
		rm -rf $(BUILDS)

true: true.c
		$(CC) $(CFLAGS) $(SRC_DIR)/true.c -o $(BUILD_DIR)/yes
