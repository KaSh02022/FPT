#include <stdio.h>
void reverseArray(int ary[], int n) {
    printf("Mang sau khi dao nguoc la: ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", ary[i]);
    }
    printf("\n");
}

int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Loi: So luong phan tu phai lon hon 0!\n");
        return 1;
    }
    int ary[n];
    printf("Nhap các phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("ary[%d] = ", i);
        scanf("%d", &ary[i]);
    }
    reverseArray(ary, n);
    return 0;
}
