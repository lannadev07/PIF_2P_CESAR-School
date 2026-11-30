#include <stdio.h>
typedef struct { char nome[50]; float peso, calorias; } Dieta;
int main(){
    Dieta alimentos[5]; int i, maisCalorico = 0; float total = 0;
    for(i = 0; i < 5; i++){
        printf("Alimento: "); scanf("%49s", alimentos[i].nome);
        printf("Peso (g): "); scanf("%f", &alimentos[i].peso);
        printf("Calorias: "); scanf("%f", &alimentos[i].calorias);
        total += alimentos[i].calorias;
        if(i == 0 || alimentos[i].calorias > alimentos[maisCalorico].calorias) maisCalorico = i;
    }
    for(i = 0; i < 5; i++) printf("%s - %.2fg - %.2f calorias\n", alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    printf("Total: %.2f calorias\nMais calorico: %s\n", total, alimentos[maisCalorico].nome);
    return 0;
}