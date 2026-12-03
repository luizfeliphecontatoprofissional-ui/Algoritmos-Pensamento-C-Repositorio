#include <stdio.h>

int compNotas(float notas[10]){
    int sequencia_atual = 1, maior_sequencia = 1, idx_ini_sqe_atual = 0, idx_ini_maior = 0;
    
    for (int i = 1; i < 10; i++){
        if (notas[i] > notas[i - 1]){
            sequencia_atual++;  
        } else {
            sequencia_atual = 1;
            idx_ini_sqe_atual = i;
        }
        if (sequencia_atual > maior_sequencia){
            maior_sequencia = sequencia_atual;
            idx_ini_maior = idx_ini_sqe_atual;
        }
        
    }
    
    return idx_ini_maior;
}

int main(){
    float notas[10];
    
    for (int i = 0; i < 10; i++){
        printf("Preencha a %d nota: ", i + 1);
        scanf("%f", &notas[i]);
    }
    
    printf("\nIndice inicial da maior sequencia crescente de notas: %d", compNotas(notas));

    return 0;
}
