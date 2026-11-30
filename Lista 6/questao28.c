#include <stdio.h>
#include <string.h>
typedef struct { char titulo[100]; char autor[50]; int ano; int disponivel; } Livro;
void cadastrar(Livro livros[], int *n){
    if(*n < 10){
        printf("Titulo: "); scanf(" %99[^\n]", livros[*n].titulo);
        printf("Autor: "); scanf(" %49[^\n]", livros[*n].autor);
        printf("Ano: "); scanf("%d", &livros[*n].ano);
        livros[*n].disponivel = 1; (*n)++;
    }
}
void listar(Livro livros[], int n){
    int i;
    for(i = 0; i < n; i++) printf("%s | %s | %d | %s\n", livros[i].titulo, livros[i].autor, livros[i].ano, livros[i].disponivel ? "Disponivel" : "Emprestado");
}
int buscar(Livro livros[], int n, char titulo[]){
    int i; for(i = 0; i < n; i++) if(strcmp(livros[i].titulo, titulo) == 0) return i; return -1;
}
void emprestar(Livro livros[], int n){
    char titulo[100]; int pos;
    printf("Titulo: "); scanf(" %99[^\n]", titulo); pos = buscar(livros, n, titulo);
    if(pos != -1 && livros[pos].disponivel) livros[pos].disponivel = 0; else printf("Livro nao encontrado ou indisponivel.\n");
}
void devolver(Livro livros[], int n){
    char titulo[100]; int pos;
    printf("Titulo: "); scanf(" %99[^\n]", titulo); pos = buscar(livros, n, titulo);
    if(pos != -1 && !livros[pos].disponivel) livros[pos].disponivel = 1; else printf("Livro nao encontrado ou ja disponivel.\n");
}
int main(){
    Livro livros[10]; int n = 0, opcao;
    do{
        printf("1-Cadastrar 2-Listar 3-Buscar 4-Emprestar 5-Devolver 0-Sair\n"); scanf("%d", &opcao);
        if(opcao == 1) cadastrar(livros, &n);
        else if(opcao == 2) listar(livros, n);
        else if(opcao == 3){
            char titulo[100]; int pos;
            printf("Titulo: "); scanf(" %99[^\n]", titulo); pos = buscar(livros, n, titulo);
            if(pos != -1) printf("%s | %s | %d | %s\n", livros[pos].titulo, livros[pos].autor, livros[pos].ano, livros[pos].disponivel ? "Disponivel" : "Emprestado");
            else printf("Livro nao encontrado.\n");
        }
        else if(opcao == 4) emprestar(livros, n);
        else if(opcao == 5) devolver(livros, n);
    }while(opcao != 0);
    return 0;
}