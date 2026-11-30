#include <stdio.h>
int verificar(char t[3][3]){
    int i;
    for(i = 0; i < 3; i++){
        if(t[i][0] == t[i][1] && t[i][1] == t[i][2] && t[i][0] != ' ') return 1;
        if(t[0][i] == t[1][i] && t[1][i] == t[2][i] && t[0][i] != ' ') return 1;
    }
    if(t[0][0] == t[1][1] && t[1][1] == t[2][2] && t[0][0] != ' ') return 1;
    if(t[0][2] == t[1][1] && t[1][1] == t[2][0] && t[0][2] != ' ') return 1;
    return 0;
}
void imprimir(char t[3][3]){
    int i, j;
    for(i = 0; i < 3; i++){ for(j = 0; j < 3; j++) printf(" %c ", t[i][j]); printf("\n"); }
}
int main(){
    char t[3][3] = {{' ',' ',' '},{' ',' ',' '},{' ',' ',' '}}, jogador = 'X';
    int l, c, jogadas = 0, venceu = 0;
    while(jogadas < 9 && !venceu){
        imprimir(t); printf("Jogador %c, linha e coluna (0 a 2): ", jogador); scanf("%d %d", &l, &c);
        if(l < 0 || l > 2 || c < 0 || c > 2 || t[l][c] != ' ') printf("Jogada invalida.\n");
        else{
            t[l][c] = jogador; jogadas++; venceu = verificar(t);
            if(!venceu) jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }
    imprimir(t);
    if(venceu) printf("Jogador %c venceu!\n", jogador); else printf("Empate!\n");
    return 0;
}