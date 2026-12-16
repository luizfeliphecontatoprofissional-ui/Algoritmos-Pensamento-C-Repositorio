#include <stdio.h>
#include <string.h>

#define MAX_ALUNOS 10
#define MAX_NOTAS 3

struct Aluno {
    char nome[100];
    int codigo;
    float media;
};

float calcularMedia(float notas[]){
    float soma = 0;

    for (int i = 0; i < MAX_NOTAS; i++){
        soma += notas[i];
    }

    return soma / MAX_NOTAS;
}

void cadastrarAluno(struct Aluno alunos[], float notas[][MAX_NOTAS], int *qtd_alunos){
    if (*qtd_alunos >= MAX_ALUNOS){
        printf("\nLimite de alunos atingido!\n");
        return;
    }

    int i = *qtd_alunos;

    printf("\n=== CADASTRO DE ALUNO ===\n");

    printf("Digite o nome do aluno: ");
    scanf(" %99[^\n]", alunos[i].nome);

    printf("Digite o codigo do aluno: ");
    scanf("%d", &alunos[i].codigo);

    for (int j = 0; j < MAX_NOTAS; j++){
        printf("Digite a nota %d: ", j + 1);
        scanf("%f", &notas[i][j]);
    }

    alunos[i].media = calcularMedia(notas[i]);

    (*qtd_alunos)++;

    printf("\nAluno cadastrado com sucesso!\n");
}

void listarAlunos(struct Aluno alunos[], float notas[][MAX_NOTAS], int qtd_alunos){
    if (qtd_alunos == 0){
        printf("\nNenhum aluno cadastrado!\n");
        return;
    }

    printf("\n=== ALUNOS CADASTRADOS ===\n");

    for (int i = 0; i < qtd_alunos; i++){

        printf("\nAluno %d\n", i + 1);
        printf("Nome: %s\n", alunos[i].nome);
        printf("Codigo: %d\n", alunos[i].codigo);
        
        for (int j = 0; j < MAX_NOTAS; j++){
            printf("Nota %d: %.2f\n", j + 1, notas[i][j]);
        }
        
        printf("Media: %.2f\n", alunos[i].media);
    }
}

void atualizarNotas(struct Aluno *ptr, float notas[]){
    printf("\nAluno: %s\n", ptr->nome);
    printf("Media atual: %.2f\n", ptr->media);

    for (int j = 0; j < MAX_NOTAS; j++){
        printf("Digite a nova nota %d: ", j + 1);
        scanf("%f", &notas[j]);
    }

    ptr->media = calcularMedia(notas);

    printf("\nNova media: %.2f\n", ptr->media);
    printf("Registro atualizado com sucesso!\n");
}

void buscarAluno(struct Aluno alunos[], float notas[][MAX_NOTAS], int qtd_alunos){

    int codigo_busca;

    if (qtd_alunos == 0){
        printf("\nNenhum aluno cadastrado!\n");
        return;
    }

    printf("\nDigite o codigo do aluno: ");
    scanf("%d", &codigo_busca);

    for (int i = 0; i < qtd_alunos; i++){

        if (alunos[i].codigo == codigo_busca){
            atualizarNotas(&alunos[i], notas[i]);
            return;
        }
    }

    printf("\nAluno nao encontrado!\n");
}

void gerarRanking(struct Aluno alunos[], int qtd_alunos){
    if (qtd_alunos == 0){
        printf("\nNenhum aluno cadastrado!\n");
        return;
    }

    struct Aluno ranking[MAX_ALUNOS];
    struct Aluno aux;

    for (int i = 0; i < qtd_alunos; i++){
        ranking[i] = alunos[i];
    }

    for (int i = 0; i < qtd_alunos - 1; i++){
        for (int j = 0; j < qtd_alunos - i - 1; j++){
            if (ranking[j].media < ranking[j + 1].media){
                aux = ranking[j];
                ranking[j] = ranking[j + 1];
                ranking[j + 1] = aux;
            }
        }
    }

    printf("\n=== RANKING DOS ESTUDANTES ===\n\n");
    for (int i = 0; i < qtd_alunos; i++){
        printf("%d lugar - %s\n", i + 1, ranking[i].nome);
        printf("Codigo: %d\n", ranking[i].codigo);
        printf("Media: %.2f\n\n", ranking[i].media);
    }
}

int main(){
    struct Aluno alunos[MAX_ALUNOS];
    float notas[MAX_ALUNOS][MAX_NOTAS];

    int qtd_alunos = 0;
    int opcao;

    do {
        printf("\n=== SISTEMA ACADEMICO ===\n\n");
        printf("1 - Cadastrar aluno\n");
        printf("2 - Listar alunos\n");
        printf("3 - Atualizar notas\n");
        printf("4 - Gerar ranking\n");
        printf("5 - Sair\n");
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);
        switch (opcao){
            case 1:
                cadastrarAluno(alunos, notas, &qtd_alunos);
                break;
            case 2:
                listarAlunos(alunos, notas, qtd_alunos);
                break;
            case 3:
                buscarAluno(alunos, notas, qtd_alunos);
                break;
            case 4:
                gerarRanking(alunos, qtd_alunos);
                break;
            case 5:
                printf("\nEncerrando o sistema...\n");
                break;
            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 5);

    return 0;
}
