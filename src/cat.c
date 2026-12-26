#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "usage: %s [options] <file>\n", argv[0]);
        return EXIT_FAILURE;
    }
    const char *filePath = argv[1];
    FILE *file = fopen(filePath, "r");
    if (!file) {
        fprintf(stderr, "Error opening file!\n");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
