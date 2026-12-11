#include<stdio.h>
#include<math.h>

float can_bac_2(float x) {
    float y = 1;

    while ((int)(y*10000) != (int)(x/y*10000)) {
        y = (y + x/y) / 2;
    }

    return y;
}

int main() {
    int n;
    printf("Nhap vao so nguyen: ");
    scanf("%d", &n);

    printf("Can bac 2: %.4f", can_bac_2(n));
    printf("\nCan bac 2 sqrt(): %.4f", sqrt(n));
    return 0;
}