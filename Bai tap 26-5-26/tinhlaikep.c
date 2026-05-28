#include <stdio.h>
int main() {
    float x = 5000;
    float y = 0.08;
    x = x + x * y;
    x = x + x * y;
    x = x + x * y;
    printf("Tong tien goc va lai sau 3 nam la: %f USD", x);
}