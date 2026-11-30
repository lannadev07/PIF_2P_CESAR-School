#include <stdio.h>
int meuStrlen(char s[]){
    int i = 0; while(s[i] != '\0') i++; return i;
}
void inverte(char s[]){
    int i, j, n = meuStrlen(s); char temp;
    for(i = 0, j = n - 1; i < j; i++, j--){ temp = s[i]; s[i] = s[j]; s[j] = temp; }
}
void removeChar(char s[], int pos){
    int i, n = meuStrlen(s);
    if(pos >= 0 && pos < n) for(i = pos; i < n; i++) s[i] = s[i + 1];
}
int main(){
    char s[100]; int pos;
    printf("Digite uma string: "); fgets(s, sizeof(s), stdin);
    if(meuStrlen(s) > 0 && s[meuStrlen(s) - 1] == '\n') s[meuStrlen(s) - 1] = '\0';
    printf("Tamanho: %d\n", meuStrlen(s));
    inverte(s); printf("Invertida: %s\n", s);
    printf("Posicao a remover: "); scanf("%d", &pos);
    removeChar(s, pos); printf("Após remover: %s\n", s);
    return 0;
}