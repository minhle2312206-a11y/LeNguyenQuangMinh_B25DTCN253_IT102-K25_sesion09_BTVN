#include <stdio.h>

int main() {
    int a[] = {1, 3, 2, 3, 4, 3, 2, 5, 3};
    int n = sizeof(a) / sizeof(a[0]); 

    int maxCount = 0;  
    int mostFreq;     

    for (int i = 0; i < n; i++) {
        int count = 1; 

        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFreq = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFreq);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
