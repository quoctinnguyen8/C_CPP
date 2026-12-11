#include<stdio.h>

int tong(int a, int b)
{
    if (a > b) {
        return a + b;
    }
    return b + a;
}

void hello() {
    printf("\n\nXin chao\n\n");
}

// Tăng giá trị thêm 1
void tang(int a) {
    a++;
}

int main()
{
    int a = 1;

    tang(a);

    printf("%d", a);

    return 0;
}
