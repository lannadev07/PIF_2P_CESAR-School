#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalLoja, totalProduto[3] = {0, 0, 0};
    int maiorProduto = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Loja %d, Produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (int i = 0; i < 4; i++) {
        totalLoja = 0;

        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
            totalProduto[j] += vendas[i][j];
        }

        printf("Total da loja %d: %d\n", i + 1, totalLoja);
    }

    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[maiorProduto]) {
            maiorProduto = j;
        }
    }

    printf("Produto que mais vendeu: Produto %d\n", maiorProduto + 1);

    return 0;
}