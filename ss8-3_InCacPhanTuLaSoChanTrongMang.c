#include <stdio.h>

int main() {
    int arr[5] = {3, 8, 15, 22, 7};
    int flag = 0;

    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            if (!flag) {
                printf("Cac so chan trong mang: ");
            }
            printf("%d ", arr[i]);
            flag = 1;
        }
    }

    if (!flag) {
        printf("Mang khong chua so chan");
    }

    printf("\n");
    return 0;
}
