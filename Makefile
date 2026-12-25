CC ?= gcc
CFLAGS := -Wall -Wextra -Wpedantic

SRC_DIR := src
BUILD_DIR := build

BUILDS := $(wildcard $(BUILD_DIR)/*)

.PHONY: all clean

all:

clean:
		rm -rf $(BUILDS)
