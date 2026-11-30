#include <stdio.h>
int main(){
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, i, corridos = 0, restantes;
    printf("Digite o dia: "); scanf("%d", &dia);
    printf("Digite o mes: "); scanf("%d", &mes);
    for(i = 0; i < mes - 1; i++) corridos += dmes[i];
    corridos += dia;
    restantes = 365 - corridos;
    printf("Dias desde 1 de janeiro: %d\n", corridos);
    printf("Dias restantes no ano: %d\n", restantes);
    return 0;
}