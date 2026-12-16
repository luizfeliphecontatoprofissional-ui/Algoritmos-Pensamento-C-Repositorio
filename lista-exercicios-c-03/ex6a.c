#include <stdio.h>
#include <string.h>

struct Livros{
    char titulo[100];
    char autor[100];
    int codigo;
    int ano;
    int quantidade;
};

void cadastrarLivro(struct Livros livros[], int *qtd_livros){
    
    if (*qtd_livros >= 10){
        printf("\nBiblioteca cheia!\n");
        return;
    }
    
    int i = *qtd_livros;
    
    printf("\n=== CADASTRO DE LIVRO ===\n\n");
    printf("Digite o titulo do livro: ");
    scanf(" %99[^\n]", livros[i].titulo);
    printf("\nDigite o nome do autor: ");
    scanf(" %99[^\n]", livros[i].autor);
    printf("\nDigite o codigo do livro: ");
    scanf("%d", &livros[i].codigo);
    printf("\nDigite o ano do lancamento do livro: ");
    scanf("%d", &livros[i].ano);
    printf("\nDigite a quantidade de livros: ");
    scanf("%d", &livros[i].quantidade);
    (*qtd_livros)++;
    
    printf("\nLivro cadastrado com sucesso!\n");
}

void listarLivros(struct Livros livros[], int qtd_livros){
    
    if (qtd_livros == 0){
        printf("\nNenhum livro cadastrado!\n");
        return;
    }
    
    printf("\n=== LIVROS CADASTRADOS ===\n\n");
    
    for (int i = 0; i < qtd_livros; i++){
        printf("Livro %d\n", i + 1);
        printf("Titulo: %s\n", livros[i].titulo);
        printf("Autor: %s\n", livros[i].autor);
        printf("Codigo: %d\n", livros[i].codigo);
        printf("Ano %d\n", livros[i].ano);
        printf("Quantidade: %d\n\n", livros[i].quantidade);
    }
}

void buscarTitulo(struct Livros livros[], int qtd_livros){
    char titulo_busca[100];
    int encontrado = 0;
    
    if (qtd_livros == 0){
        printf("\nNenhum livro cadastrado!\n");
        return;
    }
    
    printf("\nDigite o titulo que deseja pesquisar: ");
    scanf(" %99[^\n]", titulo_busca);
    
    for (int i = 0; i < qtd_livros; i++){
        if (strcmp(livros[i].titulo, titulo_busca) == 0){
            encontrado = 1;
            
            printf("Livro %d\n", i + 1);
            printf("Titulo: %s\n", livros[i].titulo);
            printf("Autor: %s\n", livros[i].autor);
            printf("Codigo: %d\n", livros[i].codigo);
            printf("Ano %d\n", livros[i].ano);
            printf("Quantidade: %d\n\n", livros[i].quantidade);
        }
    }
    
    if (encontrado != 1){
        printf("\nNenhum livro encontrado.\n");
    }
}

void buscarAutor(struct Livros livros[], int qtd_livros){
    char autor_busca[100];
    int encontrado = 0;
    
    if (qtd_livros == 0){
        printf("\nNenhum livro cadastrado!\n");
        return;
    }
    
    printf("\nDigite o autor que deseja pesquisar: ");
    scanf(" %99[^\n]", autor_busca);
    
    for (int i = 0; i < qtd_livros; i++){
        if (strcmp(livros[i].autor, autor_busca) == 0){
            encontrado = 1;
            
            printf("Livro %d\n", i + 1);
            printf("Titulo: %s\n", livros[i].titulo);
            printf("Autor: %s\n", livros[i].autor);
            printf("Codigo: %d\n", livros[i].codigo);
            printf("Ano %d\n", livros[i].ano);
            printf("Quantidade: %d\n\n", livros[i].quantidade);
        }
    }
    
    if (encontrado != 1){
        printf("\nNenhum livro encontrado.\n");
    }
}

void atualizarQuantidade(struct Livros livros[], int qtd_livros){
    int codigo_busca;
    int encontrado = 0;
    struct Livros *ptr;
    
    if (qtd_livros == 0){
        printf("\nNenhum livro cadastrado!\n");
        return;
    }

    printf("\nDigite o codigo do livro que deseja atualizar: ");
    scanf("%d", &codigo_busca);
    
    for (int i = 0; i < qtd_livros; i++){
        if (livros[i].codigo == codigo_busca){
            printf("\nLivro encontrado!\n");
            encontrado = 1;
            ptr = &livros[i];
            
            printf("Quantidade atual: %d\n", ptr->quantidade);
            printf("Digite a nova quantidade: ");
            scanf("%d", &ptr->quantidade);
            printf("\nQuantidade atualizada com sucesso!\n");
            break;
        }
    }
    
    if (encontrado == 0){
        printf("\nNenhum livro encontrado.\n");
    }
}

int main(){
    struct Livros livros[10];
    int qtd_livros = 0;
    int opcao;
    
    do {
        printf("\n=== SISTEMA DE BIBLIOTECA ===\n\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar livros cadastrados\n");
        printf("3 - Pesquisar por titulo\n");
        printf("4 - Pesquisar por autor\n");
        printf("5 - Atualizar quantidade de exemplares\n");
        printf("6 - Sair\n");
        
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);
        
        switch (opcao) {
            case 1:
                cadastrarLivro(livros, &qtd_livros);
                break;
            case 2:
                listarLivros(livros, qtd_livros);
                break;
            case 3:
                buscarTitulo(livros, qtd_livros);
                break;
            case 4:
                buscarAutor(livros, qtd_livros);
                break;
            case 5:
                atualizarQuantidade(livros, qtd_livros);
                break;
            case 6:
                printf("\nEncerrando o sistema...\n");
                break;
            
            default:
                printf("\nOpcao invalida!\n");
        }
    } while (opcao != 6);
    
    return 0;
}
