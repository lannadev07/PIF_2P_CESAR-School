#include <stdio.h>
#include <string.h>
int ehPalindromo(char s[]){
    int i, n = strlen(s);
    for(i = 0; i < n / 2; i++) if(s[i] != s[n - 1 - i]) return 0;
    return 1;
}
int main(){
    char palavra[100];
    printf("Digite uma palavra: "); scanf("%99s", palavra);
    if(ehPalindromo(palavra)) printf("Palindromo\n"); else printf("Nao e palindromo\n");
    return 0;
}