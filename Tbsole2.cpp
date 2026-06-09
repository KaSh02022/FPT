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

    int tong = 0, dem = 0;

    for(int i = 0; i < n; i += 2) {
        if(a[i] % 2 != 0) {
            tong += a[i];
            dem++;
        }
    }

    if(dem > 0) {
        float tbc = (float)tong / dem;
        printf("Trung binh cong cac so le o vi tri chan = %.2f", tbc);
    } else {
        printf("Khong co so le o vi tri chan");
    }

    return 0;
}
