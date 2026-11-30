#include <stdio.h>
#include <string.h>
int main(){
    char senha[100], correta[] = "c@esar2026";
    int tentativas = 0, acesso = 0;
    while(tentativas < 3 && !acesso){
        printf("Senha: "); scanf("%99s", senha);
        if(strlen(senha) < 6) printf("A senha deve ter pelo menos 6 caracteres.\n");
        else{
            tentativas++;
            if(strcmp(senha, correta) == 0) acesso = 1;
            else printf("Senha incorreta.\n");
        }
    }
    if(acesso) printf("Acesso liberado\n"); else printf("Acesso bloqueado\n");
    return 0;
}