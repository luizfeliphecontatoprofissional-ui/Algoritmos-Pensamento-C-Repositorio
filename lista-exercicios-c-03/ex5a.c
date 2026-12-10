#include <stdio.h>

int main(){
    int numero;
    int *ptr;
    
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);
    
    ptr = &numero;
    
    printf("\nValor da variavel: %d", numero);
    printf("\nEndereco da variavel: %p", (void *)&numero);
    printf("\nEndereco armazenado no ponteiro: %p", (void *)ptr);
    printf("\nValor apontado pelo ponteiro: %d", *ptr);
    
    return 0;
}
