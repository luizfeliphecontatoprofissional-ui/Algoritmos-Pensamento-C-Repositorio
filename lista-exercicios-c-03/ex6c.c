#include <stdio.h>
#include <string.h>

struct Produto {
    char nome[100];
    int codigo;
    float preco;
    int quantidade;
};

void cadastrarProduto(struct Produto produtos[], int *qtd_produtos){
    if (*qtd_produtos >= 10){
        printf("\nLimite de produtos atingido!\n");
        return;
    }
    
    int i = *qtd_produtos;
    
    printf("Digite o nome do produto: ");
    scanf(" %99[^\n]", produtos[i].nome);

    printf("Digite o codigo do produto: ");
    scanf("%d", &produtos[i].codigo);
    
    printf("Digite a quantidade do produto: ");
    scanf("%d", &produtos[i].quantidade);
    
    printf("Digite o preco do produto: ");
    scanf("%f", &produtos[i].preco);
    
    (*qtd_produtos)++;
    
    printf("\nProduto cadastrado com sucesso!\n");

}

void listarProdutos(struct Produto produtos[], int qtd_produtos){
    if (qtd_produtos == 0){
        printf("\nNenhum produto cadastrado!\n");
        return;
    }
    
    printf("\n=== PRODUTOS CADASTRADOS ===\n");
    
    for (int i = 0; i < qtd_produtos; i++){
        printf("\nProduto %d\n", i + 1);
        printf("Nome: %s\n", produtos[i].nome);
        printf("Codigo: %d\n", produtos[i].codigo);
        printf("Preco: R$ %.2f\n", produtos[i].preco);
        printf("Quantidade: %d\n", produtos[i].quantidade);
    }
    
}

void buscarProdutos(struct Produto produtos[], int qtd_produtos){
    char nome_busca[100];
    int encontrado = 0;
    
    if (qtd_produtos == 0){
        printf("\nNenhum produto cadastrado!\n");
        return;
    }
    
    printf("\nDigite o nome do produto: ");
    scanf(" %99[^\n]", nome_busca);
    
    for (int i = 0; i < qtd_produtos; i++){
        if (strcmp(produtos[i].nome, nome_busca) == 0){
            encontrado = 1;
            
            printf("\nProduto encontrado!\n");
            printf("Nome: %s\n", produtos[i].nome);
            printf("Codigo: %d\n", produtos[i].codigo);
            printf("Preco: R$ %.2f\n", produtos[i].preco);
            printf("Quantidade: %d\n", produtos[i].quantidade);
        }
    }
    
    if (encontrado != 1){
        printf("\nNenhum produto encontrado.\n");
    }
}

void atualizarQuantidade(struct Produto produtos[], int qtd_produtos){
    int codigo_busca;
    int encontrado = 0;
    struct Produto *ptr;
    
    if (qtd_produtos == 0){
        printf("\nNenhum produto cadastrado!\n");
        return;
    }
    
    printf("\nDigite o codigo do produto: ");
    scanf("%d", &codigo_busca);

    for (int i = 0; i < qtd_produtos; i++){
        if (produtos[i].codigo == codigo_busca){
            encontrado = 1;
            ptr = &produtos[i];
            
            printf("Quantidade atual: %d\n", ptr->quantidade);
            printf("Digite a nova quantidade: ");
            scanf("%d", &ptr->quantidade);
            
            printf("\nQuantidade atualizada com sucesso!\n");
            break;
        }
    }

    if (encontrado == 0){
        printf("\nProduto nao encontrado!\n");
    }
}

void atualizarPreco(struct Produto produtos[], int qtd_produtos){
    int codigo_busca;
    int encontrado = 0;
    struct Produto *ptr;
    
    if (qtd_produtos == 0){
        printf("\nNenhum produto cadastrado!\n");
        return;
    }
    
    printf("\nDigite o codigo do produto: ");
    scanf("%d", &codigo_busca);

    for (int i = 0; i < qtd_produtos; i++){
        if (produtos[i].codigo == codigo_busca){
            encontrado = 1;
            ptr = &produtos[i];
            
            printf("preco atual: %.2f\n", ptr->preco);
            printf("Digite o novo preco: ");
            scanf("%f", &ptr->preco);
            
            printf("\nPreco atualizado com sucesso!\n");
            break;
        }
    }

    if (encontrado == 0){
        printf("\nProduto nao encontrado!\n");
    }
}

void calcularValorEstoque(struct Produto produtos[], int qtd_produtos){
    float total = 0;
    
    if (qtd_produtos == 0){
        printf("\nNenhum produto cadastrado!\n");
        return;
    }
    
    for (int i = 0; i < qtd_produtos; i++){
        total += produtos[i].preco * produtos[i].quantidade;
    }
    
    printf("\nValor total do estoque: R$ %.2f\n", total);
}

void estoqueBaixo(struct Produto produtos[], int qtd_produtos){
    int encontrado = 0;
    
    if (qtd_produtos == 0){
        printf("\nNenhum produto cadastrado!\n");
        return;
    }
    
    printf("\n=== PRODUTOS COM ESTOQUE BAIXO ===\n");

    for (int i = 0; i < qtd_produtos; i++){
        if (produtos[i].quantidade < 5){
            encontrado = 1;
            
            printf("\nNome: %s\n", produtos[i].nome);
            printf("Codigo: %d\n", produtos[i].codigo);
            printf("Preco: R$ %.2f\n", produtos[i].preco);
            printf("Quantidade: %d\n", produtos[i].quantidade);
        }
    }
    
    if (encontrado == 0){
        printf("\nNenhum produto esta com estoque baixo.\n");
    }
}

int main(){
    struct Produto produtos[10];
    int qtd_produtos = 0;
    int opcao;
    
    do {
        printf("\n=== SISTEMA DE CONTROLE DE ESTOQUE ===\n\n");
        printf("1 - Cadastrar Produtos\n");
        printf("2 - Listar Produtos\n");
        printf("3 - Pesquisar produto\n");
        printf("4 - Atualizar quantidade\n");
        printf("5 - Atualizar preco\n");
        printf("6 - Calcular valor total do estoque\n");
        printf("7 - Exibir produtos com estoque baixo\n");
        printf("8 - Sair\n");
        
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);
        switch (opcao){
            case 1:
                cadastrarProduto(produtos, &qtd_produtos);
                break;
            case 2:
                listarProdutos(produtos, qtd_produtos);
                break;
            case 3:
                buscarProdutos(produtos, qtd_produtos);
                break;
            case 4:
                atualizarQuantidade(produtos, qtd_produtos);
                break;
            case 5:
                atualizarPreco(produtos, qtd_produtos);
                break;
            case 6:
                calcularValorEstoque(produtos, qtd_produtos);
                break;
            case 7:
                estoqueBaixo(produtos, qtd_produtos);
                break;
            case 8:
                printf("\nEncerrando o sistema...\n");
                break;
                
            default:
                printf("\nOpcao Invalida!\n");
            
        }
    } while (opcao != 8);
    
    return 0;
}
