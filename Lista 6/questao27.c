#include <stdio.h>
typedef enum { INTEIRO, REAL, CARACTERE } Tipo;
typedef union { int i; float f; char c; } Valor;
typedef struct { Tipo tipo; Valor valor; } Registro;
int main(){
    Registro r[3]; int i, tipo;
    for(i = 0; i < 3; i++){
        printf("Tipo (0-inteiro, 1-real, 2-caractere): "); scanf("%d", &tipo);
        r[i].tipo = (Tipo)tipo;
        if(tipo == INTEIRO){ printf("Inteiro: "); scanf("%d", &r[i].valor.i); }
        else if(tipo == REAL){ printf("Real: "); scanf("%f", &r[i].valor.f); }
        else if(tipo == CARACTERE){ printf("Caractere: "); scanf(" %c", &r[i].valor.c); }
        else r[i].tipo = INTEIRO, r[i].valor.i = 0;
    }
    for(i = 0; i < 3; i++){
        if(r[i].tipo == INTEIRO) printf("%d\n", r[i].valor.i);
        else if(r[i].tipo == REAL) printf("%.2f\n", r[i].valor.f);
        else printf("%c\n", r[i].valor.c);
    }
    printf("Tamanho da union: %zu bytes\n", sizeof(Valor));
    return 0;
}