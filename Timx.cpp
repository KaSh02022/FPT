#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int x;
    printf("Nhap x can tim: ");
    scanf("%d", &x);

    int timThay = 0;

    for(int i = 0; i < n; i++) {
        if(a[i] == x) {
            timThay = 1;
            break;
        }
    }

    if(timThay) {
        printf("%d co trong mang", x);
    } else {
        printf("%d khong co trong mang", x);
    }

    return 0;
}
