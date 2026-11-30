#include <stdio.h>

int main(){
    float vendas[6][7];
    float soma;
    float maior_total_vendas = 0;
    int vendedor = 1;
    
    for (int i = 0; i < 6; i++){
        for (int j = 0; j < 7; j++){
            printf("Digite a venda do %d vendedor, no dia %d da semana: ", i + 1, j + 1);
            scanf("%f", &vendas[i][j]);
        }
    }
    
    for (int i = 0; i < 6; i++){
        soma = 0;
        for (int j = 0; j < 7; j++){
            soma += vendas[i][j];
        }
        if (soma > maior_total_vendas){
            maior_total_vendas = soma;
            vendedor = i + 1;
        }
    }
    
    printf("\nMatriz informada: \n");
    for (int i = 0; i < 6; i++){ 
        for (int j = 0; j < 7; j++) {
            printf("%.2f ", vendas[i][j]);
        }
        printf("\n");
    }
    
    printf("\nVendedor: %d, sua venda: %.2f", vendedor, maior_total_vendas);

    return 0;
}
