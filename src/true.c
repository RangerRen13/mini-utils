#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc == 2) {
        if (strcmp(argv[1], "--help")) {
            printf("mini-utils true\n");
            printf("https://github.com/RangerRen13/mini-utils\n");
            printf("\n");
            printf("true - do nothing, successfully\n");
            printf("Returns EXIT_SUCCESS (usually 0), defined in <stdlib.h>\n");
            printf("Options:\n");
            printf("--help      Show this help text\n");
            printf("--version   Show version information\n");
        } else if (strcmp(argv[1], "--version")) {
            printf("mini-utils true v0.3\n");
            printf("https://github.com/RangerRen13/mini-utils\n");
        }
    }
    return EXIT_SUCCESS;
}
