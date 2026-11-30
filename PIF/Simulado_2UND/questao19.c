#include <stdio.h>

typedef enum {
    VISITANTE = 1, USUARIO, ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario usuario;

    printf("Digite o nome: ");
    scanf(" %[^\n]", usuario.nome);

    printf("Digite o nivel (1-3): ");
    scanf("%d", (int*)&usuario.nivel);

    printf("Usuario: %s\n", usuario.nome);

    switch (usuario.nivel) {
        case VISITANTE:
            printf("Apenas leitura.\n");
            break;

        case USUARIO:
            printf("Leitura e escrita.\n");
            break;

        case ADMIN:
            printf("Leitura, escrita e gerenciamento de usuarios.\n");
            break;

        default:
            printf("Nivel invalido.\n");
    }

    return 0;
}