#include <stdio.h>
#define TAM 8
int somaVetor(int v[], int n){
    int soma = 0, i;
    for(i = 0; i < n; i++) soma += v[i];
    return soma;
}
int maiorValor(int v[], int n){
    int maior = v[0], i;
    for(i = 1; i < n; i++) if(v[i] > maior) maior = v[i];
    return maior;
}
int buscaValor(int v[], int n, int x){
    int i;
    for(i = 0; i < n; i++) if(v[i] == x) return i;
    return -1;
}
int main(){
    int v[TAM], i, x;
    for(i = 0; i < TAM; i++){ printf("Digite um valor: "); scanf("%d", &v[i]); }
    printf("Valor para buscar: "); scanf("%d", &x);
    printf("Soma: %d\n", somaVetor(v, TAM));
    printf("Maior: %d\n", maiorValor(v, TAM));
    printf("Posicao: %d\n", buscaValor(v, TAM, x));
    return 0;
}