#include <stdio.h>

struct Estudante {
    char nome[100];
    int matricula;
    float frequencia;
};


int main(){
    struct Estudante estudantes[5];
    
    for (int i = 0; i < 5; i++){
        printf("Cadastro do estudante %d\n", i + 1);
        printf("O nome do aluno: ");
        scanf("%s", estudantes[i].nome);
        printf("O numero de matricula: ");
        scanf("%d", &estudantes[i].matricula);
        printf("A frequencia do aluno(em porcentagem): ");
        scanf("%f", &estudantes[i].frequencia);
        
    }
    
    float prc_minimo = 0;
    int qts_abaixo_min = 0;
    
    printf("\nDigite o percentual minimo de frequencia: ");
    scanf("%f", &prc_minimo);
    
    
    printf("\n=== ALUNOS ABAIXO DA FREQUENCIA MINIMA ===\n\n");
    for (int i = 0; i < 5; i++){
        if (prc_minimo > estudantes[i].frequencia){
            qts_abaixo_min++;
            printf("Nome: %s\n", estudantes[i].nome);
            printf("Matricula: %d\n", estudantes[i].matricula);
            printf("Frequencia: %.2f%%\n", estudantes[i].frequencia);
        }
    }
    
    printf("\nTotal de alunos abaixo da frequencia minima: %d", qts_abaixo_min);
    

    return 0;
}
