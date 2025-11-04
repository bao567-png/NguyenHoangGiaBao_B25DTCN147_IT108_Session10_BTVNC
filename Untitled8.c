#include<stdio.h>
int main() {
    int n; scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int min = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] < min) min = a[i];
    printf("So nho nhat: %d\n", min);
    for (int i = 0; i < n - 1; i++){
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[minIdx]) minIdx = j;
        int t = a[i]; a[i] = a[minIdx]; a[minIdx] = t;
    }
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    int x; scanf("%d", &x);
    int l = 0, r = n - 1, f = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) { f = m; break; }
        else if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    if (f != -1) printf("Chi so cua %d la: %d", x, f);
    else printf("Khong tim thay");
}

