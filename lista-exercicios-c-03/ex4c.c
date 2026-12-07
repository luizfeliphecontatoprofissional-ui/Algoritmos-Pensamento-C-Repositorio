#include <stdio.h>

struct Veiculos {
    char modelo[100];
    char marca[100];
    int fabricacao;
};


int main(){
    struct Veiculos veiculo[5];
    
    for (int i = 0; i < 5; i++){
        printf("\nCadastro do veiculo %d\n", i + 1);
        printf("\nO nome do modelo do veiculo: ");
        scanf("%s", veiculo[i].modelo);
        printf("O nome da marca do veiculo: ");
        scanf("%s", veiculo[i].marca);
        printf("O ano de fabricacao do veiculo: ");
        scanf("%d", &veiculo[i].fabricacao);
        
    }
    
    int ano_atual;
    int acima_dez = 0;
    printf("Digite o ano atual: ");
    scanf("%d", &ano_atual);
    
    
    printf("\n=== VEICULOS COM MAIS DE 10 ANOS ===\n");
    for (int i = 0; i < 5; i++){
        int idade = ano_atual - veiculo[i].fabricacao;
        if (idade > 10){
            acima_dez++;
            printf("Modelo: %s\n", veiculo[i].modelo);
            printf("Marca: %s\n", veiculo[i].marca);
            printf("Ano de fabricacao: %d\n", veiculo[i].fabricacao);
            printf("Idade: %d\n\n", idade);
        }
    }
    
    printf("Total de veiculos com mais de 10 anos: %d", acima_dez);
    

    return 0;
}
