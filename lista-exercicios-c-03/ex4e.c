#include <stdio.h>

struct Produtos{
  char nome[50];
  int codigo;
  float preco;
};


int main(){
    struct Produtos produto[5];
    int idx_primeiro = -1, idx_segundo = -1, idx_terceiro = -1;
    
    for (int i = 0; i < 5; i++){
        printf("\nCadastro de produtos %d\n", i + 1);
        printf("\nO nome do produto: ");
        scanf("%s", produto[i].nome);
        printf("O codigo do produto: ");
        scanf("%d", &produto[i].codigo);
        printf("O preco do produto: ");
        scanf("%f", &produto[i].preco);
    }
    
    for (int i = 0; i < 5; i++){
        if (idx_primeiro == -1 || produto[i].preco > produto[idx_primeiro].preco){
            idx_terceiro = idx_segundo;
            idx_segundo = idx_primeiro;
            idx_primeiro = i;
        } else if (idx_segundo == -1 || produto[i].preco > produto[idx_segundo].preco){
            idx_terceiro = idx_segundo;
            idx_segundo = i;
        } else if (idx_terceiro == -1 || produto[i].preco > produto[idx_terceiro].preco){
            idx_terceiro = i;
        }
    }
    
    printf("\n=== OS TRES PRODUTOS MAIS CAROS ===\n\n");
    printf("1 Lugar:\n");
    printf("Nome: %s\n", produto[idx_primeiro].nome);
    printf("Codigo: %d\n", produto[idx_primeiro].codigo);
    printf("Preco: R$ %.2f\n\n", produto[idx_primeiro].preco);
    
    printf("2 Lugar:\n");
    printf("Nome: %s\n", produto[idx_segundo].nome);
    printf("Codigo: %d\n", produto[idx_segundo].codigo);
    printf("Preco: R$ %.2f\n\n", produto[idx_segundo].preco);
    
    printf("3 Lugar:\n");
    printf("Nome: %s\n", produto[idx_terceiro].nome);
    printf("Codigo: %d\n", produto[idx_terceiro].codigo);
    printf("Preco: R$ %.2f\n", produto[idx_terceiro].preco);
    
    return 0;
}
