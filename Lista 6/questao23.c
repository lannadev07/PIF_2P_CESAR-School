#include <stdio.h>
typedef struct { int hora, minuto; } Hora;
typedef struct { char placa[10]; Hora entrada, saida; } Veiculo;
int permanencia(Veiculo v){
    return (v.saida.hora * 60 + v.saida.minuto) - (v.entrada.hora * 60 + v.entrada.minuto);
}
int main(){
    Veiculo v; int minutos, horas; float valor;
    printf("Placa: "); scanf("%9s", v.placa);
    printf("Entrada (hora minuto): "); scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hora minuto): "); scanf("%d %d", &v.saida.hora, &v.saida.minuto);
    minutos = permanencia(v); horas = (minutos + 59) / 60; valor = horas * 5.0;
    printf("Permanencia: %d minutos\nValor: R$ %.2f\n", minutos, valor);
    return 0;
}