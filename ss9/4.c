#include<stdio.h>
int main(){
    int a[100],n;
    int sum=0;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    float avg=sum/n;
    printf("Gia tri trung binh cac phan tu la:%.2f",avg);
    return 0;
}