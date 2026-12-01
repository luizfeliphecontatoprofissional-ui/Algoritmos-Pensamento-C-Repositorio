#include <stdio.h>

int main(){
    int vagas[7][24];
    int soma;
    float maior_media_atual = 0;
    float media;
    int numero_dia_maior_media = 1;
    int i, j;
    
    for (i = 0; i < 7; i++){
        for (j = 0; j < 24; j++){
            printf("O %d registro, do dia %d: ", j + 1, i + 1);
            scanf("%d", &vagas[i][j]);
        }
    }
    
    for (i = 0; i < 7; i++){
        soma = 0;
        
        for (j = 0; j < 24; j++){
            soma += vagas[i][j];
        }
        
        media = soma / 24.0;
        
        if (media > maior_media_atual){
            maior_media_atual = media;
            numero_dia_maior_media = i + 1;
        }
        
    }
    
    printf("\nMatriz informada: \n");
    for (i = 0; i < 7; i++){ 
        for (j = 0; j < 24; j++) {
            printf("%d ", vagas[i][j]);
        }
        printf("\n");
    }
    
    printf("\nDia com maior utilizacao: %d", numero_dia_maior_media);
    printf("\nMedia de vagas ocupadas: %.2f", maior_media_atual);

    return 0;
}
