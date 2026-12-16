#include <stdio.h>

int main(){
    float numero1;
    float *ptr1;
    float numero2;
    float *ptr2;
    
    printf("Digite o primeiro numero real: ");
    scanf("%f", &numero1);
    printf("Digite o segundo numero real: ");
    scanf("%f", &numero2);
    
    ptr1 = &numero1;
    ptr2 = &numero2;
    
    if (*ptr1 > *ptr2){
        printf("\nO primeiro numero é maior, valor: %.2f", *ptr1);
    } else if (*ptr2 > *ptr1){
        printf("\nO segundo numero é maior, valor: %.2f", *ptr2);
    } else {
        printf("\nOs dois numeros são iguais: %.2f e %.2f", *ptr1, *ptr2);
    }
    
    return 0;
}
