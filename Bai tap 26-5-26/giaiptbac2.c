#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float x, x1, x2;
    printf("Nhap a = ");
    scanf("%f", &a);
    printf("Nhap b = ");
    scanf("%f", &b);
    printf("Nhap c = ");
    scanf("%f", &c);
    if (a == 0) {
        if (b == 0) {
            if (c == 0)
                printf("Phuong trinh vo so nghiem");
            else
                printf("Phuong trinh vo nghiem");
        } else {
            printf("Phuong trinh co nghiem duy nhat x = %f", -c / b);
        }
    } else {
        x = b * b - 4 * a * c;
        if (x > 0) {
            x1 = (-b + sqrt(x)) / (2 * a);
            x2 = (-b - sqrt(x)) / (2 * a);
            printf("Phuong trinh co 2 nghiem phan biet:");
            printf("x1 = %f", x1);
            printf("x2 = %f", x2);
        } else if (x == 0) {
            x1 = -b / (2 * a);
            printf("Phuong trinh co nghiem x = %f", x1);
        } else {
            printf("Phuong trinh vo nghiem");
        }
    }
}