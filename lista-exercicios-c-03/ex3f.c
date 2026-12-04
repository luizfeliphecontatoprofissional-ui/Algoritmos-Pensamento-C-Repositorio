#include <stdio.h>

int reajustarPrecos(float precos[5]){
    int reajustes = 0;
    
    for (int i = 1; i < 5; i++){
        if (precos[i] <= precos[i - 1]){
            reajustes++;
            precos[i] = precos[i - 1] + 0.01;
        }
    }
    
    return reajustes;
    
}


int main(){
    float precos[5];
    
    for (int i = 0; i < 5; i++){
        printf("Digite o %d preco: ", i + 1);
        scanf("%f", &precos[i]);
    }
    
    printf("Quantidade de reajustes necessarios: %d", reajustarPrecos(precos));

    return 0;
}
