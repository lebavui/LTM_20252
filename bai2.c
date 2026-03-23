#include <stdio.h>
#include <string.h>

int main() {
    char str[32];
    char cmd[16], tmp[16];
    float x, y;

    while (1) {
        printf("Nhap lenh: ");
        fgets(str, sizeof(str), stdin);
        if (strncmp(str, "exit", 4) == 0)
            break;

        // Phan tich cu phap
        int n = sscanf(str, "%s %f %f %s", cmd, &x, &y, tmp);
        printf("n = %d\n", n);
        if (n < 3) {
            printf("ERROR: Thieu tham so\n");
        } else if (n > 3) {
            printf("ERROR: Thua tham so\n");
        } else {
            if ((strcmp(cmd, "ADD") != 0) && (strcmp(cmd, "SUB") != 0)
                && (strcmp(cmd, "MUL") != 0) && (strcmp(cmd, "DIV") != 0)) {
                    printf("ERROR: Sai lenh\n");
            } else {
                printf("OK: Dung cu phap\n");
                printf("CMD: %s\nx = %.2f\ny = %.2f\n", cmd, x, y);
            }
        }
    }
}