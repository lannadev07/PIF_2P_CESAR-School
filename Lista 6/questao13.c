#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char frase[200], c; int i, vogais = 0, consoantes = 0, espacos = 0;
    printf("Digite uma frase: "); fgets(frase, sizeof(frase), stdin);
    for(i = 0; i < strlen(frase); i++){
        c = tolower(frase[i]);
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') vogais++;
        else if(c >= 'a' && c <= 'z') consoantes++;
        else if(c == ' ') espacos++;
    }
    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n", vogais, consoantes, espacos);
    return 0;
}