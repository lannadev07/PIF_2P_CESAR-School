#include <stdio.h>
#include <string.h>
int main(){
    char nome[50], sobrenome[50], completo[110];
    printf("Nome: "); scanf("%49s", nome);
    printf("Sobrenome: "); scanf("%49s", sobrenome);
    strcpy(completo, sobrenome); strcat(completo, ", "); strcat(completo, nome);
    puts(completo);
    printf("Caracteres: %lu\n", (unsigned long)strlen(completo));
    return 0;
}