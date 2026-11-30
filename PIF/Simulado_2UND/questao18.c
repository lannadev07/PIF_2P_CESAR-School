#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcionarios[4];
    float soma = 0, media;
    int maior = 0;

    for (int i = 0; i < 4; i++) {
        printf("Nome: ");
        scanf(" %[^\n]", funcionarios[i].nome);

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: ");
        scanf("%f", &funcionarios[i].salario);

        soma += funcionarios[i].salario;
    }

    media = soma / 4;

    for (int i = 1; i < 4; i++) {
        if (funcionarios[i].salario > funcionarios[maior].salario) {
            maior = i;
        }
    }

    printf("\nFuncionario com maior salario:\n");
    printf("Nome: %s\n", funcionarios[maior].nome);
    printf("Codigo: %d\n", funcionarios[maior].codigo);
    printf("Salario: R$ %.2f\n", funcionarios[maior].salario);

    printf("Media salarial: R$ %.2f\n", media);

    printf("\nSalarios abaixo da media com reajuste:\n");

    for (int i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            printf("%s: R$ %.2f\n", funcionarios[i].nome,
                   funcionarios[i].salario * 1.10);
        }
    }

    return 0;
}