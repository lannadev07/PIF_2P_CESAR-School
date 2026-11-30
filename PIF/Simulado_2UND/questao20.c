#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario ini, fim;
    int minutos, horas, resto;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    minutos = duracao(ini, fim);

    horas = minutos / 60;
    resto = minutos % 60;

    printf("Duracao em minutos: %d\n", minutos);
    printf("Duracao: %dh%02dmin\n", horas, resto);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int minutosIni = ini.hora * 60 + ini.minuto;
    int minutosFim = fim.hora * 60 + fim.minuto;

    return minutosFim - minutosIni;
}