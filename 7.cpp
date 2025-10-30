#include <stdio.h>

int main() {
    int a, b;

    // Nh?p vào hai s? nguyên a và b
    printf("Nh?p s? nguyên a: ");
    scanf("%d", &a);
    printf("Nh?p s? nguyên b: ");
    scanf("%d", &b);

    // Ð?m b?o a nh? hon b
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Các s? nguyên t? trong kho?ng [%d, %d] là:\n", a, b);
    for (int n = a; n <= b; n++) {
        int isPrime = 1; // Gi? d?nh n là s? nguyên t?

        if (n <= 1) {
            isPrime = 0; // Các s? <= 1 không ph?i là s? nguyên t?
        } else {
            for (int i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    isPrime = 0;
					break; // Có u?c s? khác 1 và chính nó
                     // Không c?n ki?m tra ti?p
                }
            }
        }

        if (isPrime==1) {
            printf("%d ", n); // In ra s? nguyên t?
        }
    }

    printf("\n");
    return 0;
