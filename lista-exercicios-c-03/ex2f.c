#include <stdio.h>

int main(){
    float setores[3][7];
    int crescimento = 0;
    int i, j;
    
    for (i = 0; i < 3; i++){
        for (j = 0; j < 7; j++){
            printf("A producao do %d setor, do dia %d foi: ", i + 1, j + 1);
            scanf("%f", &setores[i][j]);
        }
        
    }
    
    printf("\nMatriz informada: \n");
    for (i = 0; i < 3; i++){ 
        for (j = 0; j < 7; j++) {
            printf("%.2f ", setores[i][j]);
        }
        printf("\n");
    }
    
    for (i = 0; i < 3; i++){
        if (setores[i][0] < setores[i][6]){
            crescimento++;
            printf("\nO setor %d apresentou um crescimento.", i + 1);
        }
    }
    
    printf("\n\nTotal de setores com crescimento: %d", crescimento);

    return 0;
}
