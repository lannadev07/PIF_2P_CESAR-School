#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int m[4][4], i, j, principal = 0, secundaria = 0, acima = 0;
    srand(time(NULL));
    for(i = 0; i < 4; i++) for(j = 0; j < 4; j++) m[i][j] = rand() % 20 + 1;
    for(i = 0; i < 4; i++){ for(j = 0; j < 4; j++) printf("%4d", m[i][j]); printf("\n"); }
    for(i = 0; i < 4; i++){
        principal += m[i][i]; secundaria += m[i][3-i];
        for(j = i + 1; j < 4; j++) acima += m[i][j];
    }
    printf("Diagonal principal: %d\n", principal);
    printf("Diagonal secundaria: %d\n", secundaria);
    printf("Acima da diagonal principal: %d\n", acima);
    return 0;
}