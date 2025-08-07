#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 10, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target, found = 0;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &target);
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("Vi tri phan tu trong mang la: %d\n", i + 1); // Vị trí tính từ 1
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Phan tu khong ton tai trong mang.\n");
    }

    return 0;
}
