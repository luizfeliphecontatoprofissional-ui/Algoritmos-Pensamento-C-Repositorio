#include <stdio.h>

struct Produtos{
    char nome[50];
    int codigo;
    float preco;
};


int main(){
    struct Produtos alterarPreco;
    struct Produtos *ptr;
    
    printf("Digite o nome do produto: ");
    scanf(" %49[^\n]", alterarPreco.nome);
    printf("Digite o codigo do produto: ");
    scanf("%d", &alterarPreco.codigo);
    printf("Digite o preco do produto: ");
    scanf("%f", &alterarPreco.preco);
    
    ptr = &alterarPreco;
    
    printf("\nDigite o novo preco: ");
    scanf("%f", &ptr->preco);
    
    printf("\n=== PRODUTO ATUALIZADO ===\n");
    printf("\nNome do produto: %s", ptr->nome);
    printf("\nCodigo do produto: %d", ptr->codigo);
    printf("\nNovo preco do produto: %.2f", ptr->preco);

    return 0;
}
