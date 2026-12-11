#include <stdio.h>

struct Alunos{
    char nome[50];
    int codigo;
    float media_final;
};


void atualizarMedia(struct Alunos *ptr){
    printf("\nDigite a nova media do aluno: ");
    scanf("%f", &ptr->media_final);
}


int main(){
    struct Alunos aluno;
    
    printf("Digite o nome do aluno: ");
    scanf(" %49[^\n]", aluno.nome);    
    printf("Digite o codigo do aluno: ");
    scanf("%d", &aluno.codigo);
    printf("Digite a media final do aluno: ");
    scanf("%f", &aluno.media_final);
    
    atualizarMedia(&aluno);
    
    printf("\n=== DADOS ATUALIZADOS ===\n\n");
    printf("Nome do aluno: %s\n", aluno.nome);
    printf("Codigo do aluno: %d\n", aluno.codigo);
    printf("Media final do aluno: %.2f\n", aluno.media_final);

    return 0;
}
