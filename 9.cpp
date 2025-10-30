#include <stdio.h>

int main() {
    int n;

    printf("Nhap mot so nguyen duong n: ");
    scanf("%d", &n);

    printf("Các cap so (a, b) thoa man a^3 + b^3 = %d:\n", n);

    // Duyet qua tat ca cac gia tri cua a
    for (int a = 0; a * a * a <= n; a++) {
        for (int b = 0; b * b * b <= n; b++) {
            if (a * a * a + b * b * b == n) {
                printf("(%d, %d)\n", a, b);
            }
        }
    }

    return 0;
}
