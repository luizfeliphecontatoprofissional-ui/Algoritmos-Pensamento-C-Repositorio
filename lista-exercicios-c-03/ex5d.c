#include <stdio.h>

int main(){
    int vetor[5];
    int *ptr;
    int maior;
    
    ptr = vetor;

    for (int i = 0; i < 5; i++){
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", ptr + i);
    }
    
    maior = *ptr;
    
    for (int i = 1; i < 5; i++){
        if (*(ptr + i) > maior){
            maior = *(ptr + i);
        }
    }


    printf("\nO maior numero: %d", maior);
    return 0;
}
