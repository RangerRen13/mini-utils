#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc == 2) {
        if (strcmp(argv[1], "--help")) {
            printf("mini-utils false\n");
            printf("https://github.com/RangerRen13/mini-utils\n");
            printf("\n");
            printf("Do nothing, unsuccessfully\n");
            printf("Returns EXIT_FAILURE, defined in <stdlib.h>\n");
            printf("Options:\n");
            printf("--help      Show this help text\n");
            printf("--version   Print version information\n");
            return EXIT_SUCCESS;
        } else if (strcmp(argv[1], "--version")) {
            printf("mini-utils false v0.3\n");
            printf("https://github.com/RangerRen13/mini-utils\n");
            return EXIT_SUCCESS;
        }
    }
    return EXIT_FAILURE;
}
