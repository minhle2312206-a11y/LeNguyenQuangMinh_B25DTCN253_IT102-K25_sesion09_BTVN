#include<stdio.h>
int main(){
    int a[100],n;
    int countodd=0;
    int counteven=0;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    printf("\nSo chan trong mang la:");
    for(int i=0;i<n;i++){
            if(a[i]%2==0);
            printf("%d ",a[i]);
            counteven++;
    }
    printf("\nSo le trong mang la:");
    for(int i=0;i<n;i++){
        if(a[i]%2!=0);
        printf("%d ",a[i]);
        countodd++;
    }
    return 0;
}