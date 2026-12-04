#include <stdio.h>

void cadastrarParticipantes(float pontuacoes[3][3]){
    printf("=== CADASTRO DE PONTUACOES ===\n\n");
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            printf("Digite a pontuacao do participante %d na etapa %d: ", i + 1, j + 1);
            scanf("%f", &pontuacoes[i][j]);
        }
    }
}

void calcularPontuacao(float pontuacoes[3][3], float pontuacao_total[3]){
    for (int i = 0; i < 3; i++){
        pontuacao_total[i] = 0;
        for (int j = 0; j < 3; j++){
            pontuacao_total[i] += pontuacoes[i][j];
        }
    }
}

void exibirResultados(float pontuacao_total[3]){
    float maior_pontuacao = pontuacao_total[0];
    int vencedor = 1;
    
    for (int i = 0; i < 3; i++){
        printf("Participante %d: %.2f pontos\n", i + 1, pontuacao_total[i]);
        if (pontuacao_total[i] > maior_pontuacao){
            maior_pontuacao = pontuacao_total[i];
            vencedor = i + 1;
        }
    }
    
    printf("\nVencedor: participante %d\n", vencedor);
    printf("Pontuacao: %.2f pontos\n", maior_pontuacao);
}

int main(){
    float pontuacoes[3][3];
    float pontuacao_total[3];
    
    cadastrarParticipantes(pontuacoes);
    calcularPontuacao(pontuacoes, pontuacao_total);
    exibirResultados(pontuacao_total);

    return 0;
}
