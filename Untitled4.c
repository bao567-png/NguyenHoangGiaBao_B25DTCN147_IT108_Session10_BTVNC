#include<stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int a[n];
    printf("Nhap cac phan tu cua mang (da sap xep tang dan)");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int value;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    int left = 0,right=n-1;
    int found =-1; 
    while (left <= right) {
        int mid = (left + right)/2;
        if (a[mid] == value) {
            found = mid;
            break;
        } else if (a[mid] < value) {
            left=mid + 1;
        } else {
            right=mid - 1;
        }
    }
    if (found != -1)
        printf("%d", found);
    else
        printf("Khong tim thay");
    return 0;
}

