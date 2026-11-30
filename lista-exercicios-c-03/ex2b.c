#include <stdio.h>

int main(){
    float notas[8][5];
    float soma;
    float maior_nota_atual = 0;
    int participante = 1;
    
    for (int i = 0; i < 8; i++){
        for (int j = 0; j < 5; j++){
            printf("Digite a nota do participante: %d, dada pelo jurado %d: ", i + 1, j + 1);
            scanf("%f", &notas[i][j]);
        }
    }
    
    for (int i = 0; i < 8; i++){
        soma = 0;
        for (int j = 0; j < 5; j++){
            soma += notas[i][j];
        }
        if (soma > maior_nota_atual){
            maior_nota_atual = soma;
            participante = i + 1;
        }
    }
    
    printf("\nMatriz informada: \n");
    for (int i = 0; i < 8; i++){ 
        for (int j = 0; j < 5; j++) {
            printf("%.2f ", notas[i][j]);
        }
        printf("\n");
    }
    
    printf("\nParticipante: %d, sua pontuacao: %.2f", participante, maior_nota_atual);

    return 0;
}
