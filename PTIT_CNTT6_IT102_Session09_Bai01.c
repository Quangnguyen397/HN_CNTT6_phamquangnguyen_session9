#include <stdio.h>

int main() {
    int numbers[] = {7, 12, 5, 9, 3};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    printf("Mang in nguoc:\n");
    for (int i = length - 1; i >= 0; i--) {
        printf("Phan tu thu %d: %d\n", i + 1, numbers[i]);
    }
    return 0;
}
