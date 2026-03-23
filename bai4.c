#include <stdio.h>
#include <stdlib.h>
#include <memory.h>

int main(int argc, char *argv[]) {
    FILE *f = fopen(argv[1], "rb");
    char buf[2048];
    int size = 0;
    char *p = NULL;
    while (1) {
        int n = fread(buf, 1, sizeof(buf), f);
        if (n <= 0) 
            break;
        size += n;
        p = realloc(p, size);
        memcpy(p + size - n, buf, n);
    }

    printf("Size: %d\n", size);

    if (strstr(p, "Ky thuat May tinh") != NULL) {
        printf("FOUND\n");
    } else {
        printf("NOT FOUND\n");
    }

    free(p);
    fclose(f);
}