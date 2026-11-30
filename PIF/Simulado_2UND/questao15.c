#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int encontrado = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %[^\n]", convidados[i]);
    }

    printf("Digite o nome para procurar: ");
    scanf(" %[^\n]", nome);

    for (int i = 0; i < 5; i++) {
        if (strcmp(nome, convidados[i]) == 0) {
            printf("Nome encontrado na posicao %d\n", i + 1);
            encontrado = 1;
        }
    }

    if (encontrado == 0) {
        printf("Nome nao encontrado.\n");
    }

    return 0;
}