#include<stdio.h>

void in_so(int n) {
    if (n == 0) return;
    in_so(n - 1);

    if (n%2==0) printf("%d ", n);
}

int tong(int n) {
    if (n == 1) return n;
    return tong(n - 1) + n;
}

int giai_thua(int n) {
    if (n == 1) return 1;
    return giai_thua(n - 1) + n;
}

int main() {
    int n = 5;
    in_so(n);
    printf("\nTong day so = %d", tong(n));
    return 0;
}