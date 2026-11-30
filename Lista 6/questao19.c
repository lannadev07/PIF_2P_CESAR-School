#include <stdio.h>
#include <string.h>
int main(){
    char nomes[5][30]; int i, maior = 0, menor = 0, iguais = 0; char inicial;
    for(i = 0; i < 5; i++){ printf("Nome: "); scanf("%29s", nomes[i]); }
    inicial = nomes[0][0];
    for(i = 1; i < 5; i++){
        if(strlen(nomes[i]) > strlen(nomes[maior])) maior = i;
        if(strlen(nomes[i]) < strlen(nomes[menor])) menor = i;
    }
    for(i = 0; i < 5; i++) if(nomes[i][0] == inicial) iguais++;
    printf("Mais longo: %s\nMais curto: %s\nComecam com %c: %d\n", nomes[maior], nomes[menor], inicial, iguais);
    return 0;
}