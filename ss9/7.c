#include<stdio.h>
int main(){
    int a[100],n;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < n / 2; i++) {
        int temp = a[i];          
        a[i] = a[n - 1 - i];      
        a[n - 1 - i] = temp;      
    }
    printf("\nMang sau khi dao nguoc la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}