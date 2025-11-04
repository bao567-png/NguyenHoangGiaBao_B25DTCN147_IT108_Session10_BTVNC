#include<stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int value,count = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d",&value);
    for (int i = 0; i < n; i++){
        if (a[i] == value){
            count++;
        }
    }
    if (count > 0)
        printf("%d\n", count);
    else
        printf("0\n");
    return 0;
}

