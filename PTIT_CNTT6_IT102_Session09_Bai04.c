#include <stdio.h>
#include <limits.h>
int main() {
    int arr[][3] = {
        {7, 2, 15},
        {4, 11, 8},
        {10, 5, 3}
    };
    int rows = sizeof(arr)/sizeof(arr[0]);
    int cols = sizeof(arr[0])/sizeof(arr[0][0]);
    int max = INT_MIN;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    printf("Phần tử lớn nhất trong mảng là: %d\n", max);
    return 0;
}
