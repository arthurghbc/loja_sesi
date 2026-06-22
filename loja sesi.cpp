#include <stdio.h> 
#include <stdlib.h> 

int main() { 
    int op; 
    float caixa = 500; 
    float valor; 
    
    do { 
        printf("===LOJA SESI==="); 
        printf("\n1) Consultar Caixa \n2) Registrar Venda \n3) Registrar Despesa \n4) Sair"); 
        printf("\nEscolha uma opção: "); 
        scanf("%d", &op); 
        
        switch(op) { 
            case 1: 
                printf("\nSaldo atual em caixa: %.2f\n", caixa); 
                break; 
            case 2: 
                printf("\nDigite o valor da venda: R$ "); 
                scanf("%f", &valor); 
                if (valor > 0) { 
                    caixa += valor; 
                    printf("Venda feita com sucesso, valor registrado: %.2f\n", caixa); 
                } else { 
                    printf("Venda negada. Digite um valor positivo.\n"); 
                } 
                break; 
            case 3: 
                printf("\nDigite o valor da despesa: R$ "); 
                scanf("%f", &valor); 
                if (valor > 0) { 
                    if (caixa - valor >= 0) { 
                        caixa -= valor; 
                        printf("Despesa registrada com sucesso, Novo saldo: R$ %.2f\n", caixa); 
                    } else { 
                        printf("Erro: Saldo insuficiente, O caixa nao pode ficar negativo.\n"); 
                    } 
                } else { 
                    printf("Valor invalido. Digite um valor positivo.\n"); 
                } 
                break; 
            case 4: 
                printf("\nSaindo do sistema, agradecemos!\n"); 
                break; 
            default: 
            printf("Opção invalida, tente novamente.\n"); 
    } 
    } while (op != 4);

} 
