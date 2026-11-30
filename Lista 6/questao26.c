#include <stdio.h>
typedef enum { PENDENTE, PAGO, ENTREGUE } Status;
typedef struct { int codigo; float valor; Status status; } Pedido;
int main(){
    Pedido pedidos[6]; int i, codigo, novoStatus, quant[3] = {0}; float totais[3] = {0};
    for(i = 0; i < 6; i++){
        printf("Codigo: "); scanf("%d", &pedidos[i].codigo);
        printf("Valor: "); scanf("%f", &pedidos[i].valor);
        printf("Status (0-Pendente, 1-Pago, 2-Entregue): "); scanf("%d", &novoStatus);
        if(novoStatus < 0 || novoStatus > 2) novoStatus = 0;
        pedidos[i].status = (Status)novoStatus;
    }
    printf("Codigo do pedido a alterar: "); scanf("%d", &codigo);
    printf("Novo status (0-Pendente, 1-Pago, 2-Entregue): "); scanf("%d", &novoStatus);
    for(i = 0; i < 6; i++) if(pedidos[i].codigo == codigo && novoStatus >= 0 && novoStatus <= 2) pedidos[i].status = (Status)novoStatus;
    for(i = 0; i < 6; i++){ quant[pedidos[i].status]++; totais[pedidos[i].status] += pedidos[i].valor; }
    for(i = 0; i < 3; i++) printf("Status %d: %d pedidos, total R$ %.2f\n", i, quant[i], totais[i]);
    return 0;
}