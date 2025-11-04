#include<stdio.h>
typedef struct {int ma; char ten[50]; float gia;} SP;
int main(){
    int n; scanf("%d",&n);
    SP a[n];
    for(int i=0;i<n;i++) scanf("%d %s %f",&a[i].ma,a[i].ten,&a[i].gia);
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
            if(a[j].gia>a[j+1].gia){
                SP t=a[j]; a[j]=a[j+1]; a[j+1]=t;
            }
    printf("Danh sach sau khi sap xep theo gia:\n");
    for(int i=0;i<n;i++) printf("%d %s %.2f\n",a[i].ma,a[i].ten,a[i].gia);
    int key; scanf("%d",&key);
    int l=0,r=n-1,f=-1;
    while(l<=r){
        int m=(l+r)/2;
        if(a[m].ma==key){f=m;break;}
        else if(a[m].ma<key) l=m+1; else r=m-1;
    }
    if(f!=-1) printf("Tim thay: %d %s %.2f",a[f].ma,a[f].ten,a[f].gia);
    else printf("Khong tim thay");
}

