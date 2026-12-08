#include <stdio.h>

struct Atletas{
  char nome[50];
  char modalidade[50];
  float pontuacao;
};


int main(){
    struct Atletas atleta[5];
    int melhor_atleta = 0;
    
    for (int i = 0; i < 5; i++){
        printf("\nCadastro do atleta %d\n", i + 1);
        printf("\nO nome do atleta: ");
        scanf("%s", atleta[i].nome);
        printf("O nome da modalidade esportiva: ");
        scanf("%s", atleta[i].modalidade);
        printf("O desempenho do atleta: ");
        scanf("%f", &atleta[i].pontuacao);
        if (atleta[i].pontuacao > atleta[melhor_atleta].pontuacao){
            melhor_atleta = i;
        }
    }
    
    printf("\n=== ATLETA COM MELHOR DESEMPENHO ===\n\n");
    printf("Nome: %s\n", atleta[melhor_atleta].nome);
    printf("Modalidade: %s\n", atleta[melhor_atleta].modalidade);
    printf("Pontuacao: %.2f\n", atleta[melhor_atleta].pontuacao);

    return 0;
}
