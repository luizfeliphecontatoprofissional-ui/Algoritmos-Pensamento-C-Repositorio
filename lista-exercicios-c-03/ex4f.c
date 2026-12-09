#include <stdio.h>

struct Series{
    char nome[50];
    int qtd_eps;
    float nota_media;
};

int main(){
    struct Series serie[5];
    int melhor_serie = 0;
    
    for (int i = 0; i < 5; i++){
        printf("\nCadastro da serie %d\n", i + 1);
        printf("\nO nome da serie: ");
        scanf(" %49[^\n]", serie[i].nome);
        printf("A quantidade de eps que a serie teve: ");
        scanf("%d", &serie[i].qtd_eps);
        printf("A nota media da serie: ");
        scanf("%f", &serie[i].nota_media);
        if (serie[i].nota_media > serie[melhor_serie].nota_media){
            melhor_serie = i;
        }
    }
    
    printf("\n=== SERIE COM A MELHOR AVALIACAO ===\n\n");
    printf("Titulo: %s\n", serie[melhor_serie].nome);
    printf("Quantidade de eps: %d\n", serie[melhor_serie].qtd_eps);
    printf("Nota media: %.2f\n", serie[melhor_serie].nota_media);

    return 0;
}
