#include <stdio.h>

int main() {
    int a[] = {1, 3, 2, 3, 4, 2, 5, 2, 3, 5, 5};
    int n = sizeof(a) / sizeof(a[0]);

    int count, maxCount = 0;

    for (int i = 0; i < n; i++) {
        count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
        }
    }

    printf("Cac phan tu xuat hien nhieu nhat (%d lan) la: ", maxCount);
    for (int i = 0; i < n; i++) {
        count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        int daIn = 0;
        for (int k = 0; k < i; k++) {
            if (a[k] == a[i]) {
                daIn = 1;
                break;
            }
        }

        if (!daIn && count == maxCount) {
            printf("%d ", a[i]);
        }
    }

    printf("\n");
    return 0;
}
