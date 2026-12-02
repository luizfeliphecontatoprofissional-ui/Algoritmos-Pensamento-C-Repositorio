#include <stdio.h>

int main(){
    int mapa[4][5];
    int linha_mais_obstaculos = 0;
    int qtd_obstaculos = 0;
    int num_linha = 1;
    int i, j;
    
    printf("===== MAPEAMENTO DE OBSTACULOS =====\n");
    printf("0 - Area livre\n");
    printf("1 - Obstaculo\n");
    printf("====================================\n\n");
    
    for (i = 0; i < 4; i++){
        qtd_obstaculos = 0;
        
        for(j = 0; j < 5; j++){
            do{
                printf("Linha %d, coluna %d - Informe 0 ou 1: ", i + 1, j + 1);
                scanf("%d", &mapa[i][j]);
            } while (mapa[i][j] > 1 || mapa[i][j] < 0);
            if (mapa[i][j] == 1){
                qtd_obstaculos++;
            }
        }
        
        printf("\nLinha %d: %d obstaculos\n\n", i + 1, qtd_obstaculos);
        if (qtd_obstaculos > linha_mais_obstaculos){
            linha_mais_obstaculos = qtd_obstaculos;
            num_linha = i + 1;
        }
    }
    
    printf("Matriz informada:\n");
    for (i = 0; i < 4; i++){ 
        for (j = 0; j < 5; j++) {
            printf("%d ", mapa[i][j]);
        }
        printf("\n");
    }
    
    printf("\nA linha %d apresentou mais obstaculos.", num_linha);
    printf("\nEla apresentou %d obstaculos.", linha_mais_obstaculos);

    return 0;
}
