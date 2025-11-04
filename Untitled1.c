#include<stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0;i<n;i++){
        scanf("%d", &a[i]);
    }
    int x;
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    int found = -1;
    for (int i = 0; i < n; i++){
        if (a[i] == x){
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("Phan tu %d nam o vi tri %d\n", x, found);
    else
        printf("Khong tim thay\n");
    return 0;
}

