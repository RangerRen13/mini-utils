#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    const char *filePath = argv[1];
    FILE *file = fopen(filePath, "r");
    return 0;
}
