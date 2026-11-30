#include <stdio.h>
#define TAM 10

int main(){

    float notas[TAM]; //vetor: votas, tipo: float
    float media = 0.0, maiorNota, menorNota;
    int i, acimaDaMedia = 0;

    for(i = 0; i < TAM; i++){ //não pode ser i <= TAM, pois o vetor vai de 0 a 9, e não de 0 a 10
        printf("Digite a sua %d nota\n", i + 1); //printa a posição de tal nota 
        scanf("%f", &notas[i]); //guarda dentro de notas naquela posição em específico

        media += notas[i]; //pega a nota especifica e coloca dentro de media
    }

    media /= TAM;

    maiorNota = notas[0];
    menorNota = notas[0];

    for(i = 1; i < TAM; i++){

        if(notas[i] > maiorNota){
            maiorNota = notas[i];
        }

        if(notas[i] < menorNota){
            menorNota = notas[i];
        }
    }

    for(i = 0; i < TAM; i++){

        if(notas[i] > media){
            acimaDaMedia++;
        }
    }

    printf("\nMedia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maiorNota);
    printf("Menor nota: %.2f\n", menorNota);
    printf("Alunos acima da media: %d\n", acimaDaMedia);

    return 0;
}