#include<stdio.h>
int main(){
     int a[100],n;
    int x,found=0;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d",&x);
    for(int i=0;i<n;i++){
        if(a[i]==x);
        found=1;
        break;
    }
    if(found=1){
        printf("%d co ton tai trong mang",x);
    }else{
        printf("%d ko ton tai trong mang",x);
    }
        return 0;
}