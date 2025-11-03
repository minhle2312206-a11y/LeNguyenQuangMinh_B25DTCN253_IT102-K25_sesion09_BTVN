#include<stdio.h>
int main(){
    int a[100],n;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    printf("Cac phan tu trong mang la: ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}