#include <stdio.h>

int ehPrimo(int n);

int main() {
    int N;

    printf("Digite um numero: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        if (ehPrimo(i) == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}

int ehPrimo(int n) {
    if (n < 2) {
        return 0;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}