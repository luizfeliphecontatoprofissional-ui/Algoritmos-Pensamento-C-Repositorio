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
        printf("\n");
    }
    
    for (i = 0; i < 3; i++){
        if (setores[i][0] < setores[i][6]){
            crescimento++;
            printf("O setor %d apresentou um crescimento.\n", i + 1);
        }
    }
    
    printf("\nTotal de setores com crescimento: %d", crescimento);

    return 0;
}
