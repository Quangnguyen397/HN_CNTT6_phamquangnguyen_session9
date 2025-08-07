#include <stdio.h>

int main() {
    int n;
    printf("Nhập số nguyên n: ");
    scanf("%d", &n);
    int matrix[n][n];
    int counter = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = counter++;
        }
    }
    printf("\nMa trận %dx%d:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}
