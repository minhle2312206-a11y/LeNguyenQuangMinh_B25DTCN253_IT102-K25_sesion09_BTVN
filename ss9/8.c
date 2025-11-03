#include <stdio.h>
#include <math.h>

int laNguyenTo(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1; 
}

int main() {
    int n;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int a[n];
    int sum = 0;

    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        if (laNguyenTo(a[i])) {
            sum += a[i];
        }
    }
    printf("\nTong cac so nguyen to trong mang la: %d\n", sum);

    return 0;
}
