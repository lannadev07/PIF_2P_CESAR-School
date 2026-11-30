#include <stdio.h>

int main() {
    char mensagem[100];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(mensagem);

    printf("Digite o deslocamento: ");
    scanf("%d", &k);

    k = k % 26;

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = 'A' + (mensagem[i] - 'A' + k) % 26;
        }
    }

    puts(mensagem);

    return 0;
}