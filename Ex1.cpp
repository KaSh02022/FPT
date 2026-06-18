#include <stdio.h>

int main() {
    int n;
    
    printf("Nhap vao mot so nguyen duong (n): ");
    scanf("%d", &n); 
    if (n <= 0) {
        printf("Loi: Gia tri nhap vao khong hop le! Vui long nhap so lon hon 0.\n");
        return 1; 
    }
    float tong = 0.0;
    for (int i = 1; i <= n; i++) {
        tong = tong + (1.0 / i); 
    }
    printf("Tong S(%d) = %.4f\n", n, tong);
    return 0;
}
