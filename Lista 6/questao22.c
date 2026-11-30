#include <stdio.h>
typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;
float area(Retangulo r){ return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y); }
float perimetro(Retangulo r){
    float w = r.sup_dir.x - r.inf_esq.x, h = r.sup_dir.y - r.inf_esq.y;
    return 2 * (w + h);
}
int contemPonto(Retangulo r, Ponto p){
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x && p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
int main(){
    Retangulo r1, r2; Ponto p;
    printf("Ponto inferior esquerdo (x y): "); scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Ponto superior direito (x y): "); scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    printf("Ponto a verificar (x y): "); scanf("%f %f", &p.x, &p.y);
    r2 = r1;
    printf("Area: %.2f\nPerimetro: %.2f\n", area(r1), perimetro(r1));
    if(contemPonto(r1, p)) printf("Ponto dentro do retangulo\n"); else printf("Ponto fora do retangulo\n");
    return 0;
}