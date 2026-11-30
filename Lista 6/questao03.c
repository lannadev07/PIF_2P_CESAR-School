#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int vet[30], freq[6] = {0}, i;
    srand(time(NULL));
    for(i = 0; i < 30; i++){ vet[i] = rand() % 6 + 1; freq[vet[i] - 1]++; }
    for(i = 0; i < 6; i++) printf("Face %d: %d vezes\n", i + 1, freq[i]);
    return 0;
}