#include <stdio.h>
#include <string.h>

struct Pacientes{
    char nome[50];
    int codigo;
    int idade;
    float peso;
};

int main(){
    struct Pacientes paciente[5];
    int idx_paciente = -1;
    char nome_paciente[50];
    
    for (int i = 0; i < 5; i++){
        printf("\nCadastro de Pacientes %d\n", i + 1);
        printf("\nO nome do paciente: ");
        scanf(" %49[^\n]", paciente[i].nome);
        printf("O codigo do paciente: ");
        scanf("%d", &paciente[i].codigo);
        printf("A idade do paciente: ");
        scanf("%d", &paciente[i].idade);
        printf("O peso do paciente: ");
        scanf("%f", &paciente[i].peso);
    }
    
    printf("\nDigite o nome do paciente que deseja pesquisar: ");
    scanf(" %49[^\n]", nome_paciente);
    
    for (int i = 0; i < 5;i++){
        if (strcmp(paciente[i].nome, nome_paciente) == 0){
            idx_paciente = i;
            break;
        }
    }
    
    if (idx_paciente == -1){
        printf("\nPaciente não encontrado.\n");
    } else {
        printf("\n=== PACIENTE ENCONTRADO ===\n\n");
        printf("Nome: %s\n", paciente[idx_paciente].nome);
        printf("Codigo %d\n", paciente[idx_paciente].codigo);
        printf("Idade: %d\n", paciente[idx_paciente].idade);
        printf("Peso: %.2f kg\n", paciente[idx_paciente].peso);
    }
    
    
    return 0;
}
