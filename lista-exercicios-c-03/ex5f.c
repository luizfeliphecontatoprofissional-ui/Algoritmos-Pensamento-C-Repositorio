#include <stdio.h>

void ordenar(int *ptr1, int *ptr2){
    int aux;
    
    if(*ptr1 > *ptr2){
        aux = *ptr1;
        *ptr1 = *ptr2;
        *ptr2 = aux;
    }
    
}


int main(){
    int numero1, numero2;
    
    printf("Digite o primeiro numero: ");
    scanf("%d", &numero1);    
    printf("Digite o segundo numero: ");
    scanf("%d", &numero2);

    printf("\nAntes da ordenacao: %d e %d\n", numero1, numero2);
    
    ordenar(&numero1, &numero2);
    
    printf("Depois da ordenacao: %d e %d\n", numero1, numero2);

    return 0;
}
