#include <stdio.h>

int melhorVendedor(int vendedores[3][5]){
    int soma_total, maior_total = 0, idx_vendedor = 0;
    
    for (int i = 0; i < 3; i++){
        soma_total = 0;
        
        for (int j = 0; j < 5; j++){
            soma_total += vendedores[i][j];
        }
        if (soma_total > maior_total){
            maior_total = soma_total;
            idx_vendedor = i;
        }
    }
    
    return idx_vendedor;
}

int main(){
    int vendedores[3][5];
    
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 5; j++){
            printf("Digite a venda do %d vendedor, no dia %d da semana: ", i + 1, j + 1);
            scanf("%d", &vendedores[i][j]);
        }
    }
    
    printf("\nO indice do vendedor com o melhor desepenho nas vendas foi: %d", melhorVendedor(vendedores));

    return 0;
}
