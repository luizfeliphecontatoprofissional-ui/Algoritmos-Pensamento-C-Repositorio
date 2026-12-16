# A1 — Avaliação de Programação em C

Esta pasta reúne os seis programas utilizados na avaliação da disciplina de **Algoritmos e Pensamento Computacional**, desenvolvidos em linguagem **C**, e registra os principais conhecimentos exigidos na interpretação dos códigos.

Diferentemente das listas de exercícios, a avaliação apresentou programas prontos. O objetivo era compreender o fluxo de execução, identificar o comportamento das funções e das estruturas de controle, acompanhar a alteração dos valores das variáveis e determinar a saída de cada programa.

## Programas da avaliação

| Programa | Tema | Saída esperada |
| --- | --- | --- |
| 1 | Operações e estruturas condicionais | `24` |
| 2 | Laços de repetição e acumuladores | `24 1 10` |
| 3 | Vetor, contagem, soma e maior valor | `3 9 40` |
| 4 | Matriz e funções com retorno | `15 9` |
| 5 | Struct, funções e arquivo TXT | `3` |
| 6 | Ponteiros e funções | `4 6` |

### Programa 1 — Operações e estruturas condicionais

Realiza uma expressão aritmética e altera o resultado por meio de uma estrutura `if / else if / else` e de outra condição com o operador lógico de negação (`!`).

**Foco da avaliação:** interpretar a ordem das operações, avaliar os operadores relacionais e lógicos (`&&`, `||` e `!`) e identificar quais blocos condicionais são executados.

**Saída esperada:** `24`.

### Programa 2 — Laços de repetição e acumuladores

Combina dois laços `for` aninhados, um `while` e um `do-while`. Atualiza acumuladores e contadores com base em condições envolvendo paridade e divisibilidade por três.

**Foco da avaliação:** acompanhar a execução dos laços, verificar as condições, interpretar o operador módulo (`%`) e diferenciar o funcionamento de `while` e `do-while`.

**Saída esperada:** `24 1 10`.

### Programa 3 — Vetor, contagem, soma e maior valor

Percorre um vetor de oito inteiros, soma seus elementos, conta as ocorrências do valor 3, identifica o maior elemento e subtrai da soma uma unidade para cada número par.

**Foco da avaliação:** interpretar índices e acesso aos elementos do vetor, acompanhar contadores e acumuladores e compreender as condições utilizadas nos laços.

**Saída esperada:** `3 9 40`.

### Programa 4 — Matriz e funções com retorno

Trabalha com uma matriz 3x3 e duas funções. A função `f1` soma os valores pares da matriz e a função `f2` encontra o maior valor. No `main`, o primeiro resultado passa por uma condição antes de ser exibido.

**Foco da avaliação:** compreender laços aninhados, identificar o objetivo das funções, interpretar os valores retornados e avaliar a condição final.

**Saída esperada:** `15 9`.

### Programa 5 — Struct, funções e arquivo TXT

Define a `struct T1`, composta por dois campos inteiros, e cria um vetor com quatro registros. A função `f1` grava os registros no arquivo `dados.txt` e a função `f2` conta quantos possuem o segundo campo maior que 5.

**Foco da avaliação:** interpretar a passagem de vetores de structs para funções, compreender a escrita em arquivos por meio de `fopen`, `fprintf` e `fclose` e identificar o valor retornado pela função de contagem.

**Saída esperada:** `3`.

Ao executar esse programa, também é gerado (ou sobrescrito) o arquivo `dados.txt`, desde que a abertura do arquivo para gravação seja bem-sucedida.

### Programa 6 — Ponteiros e funções

A função `f1` recebe um ponteiro para inteiro e soma 3 ao valor apontado. A função `f2` percorre um vetor de cinco inteiros e incrementa, por meio de um ponteiro, um contador para cada elemento par. No `main`, são realizadas chamadas de funções passando endereços de variáveis.

**Foco da avaliação:** compreender a declaração e o uso de ponteiros, a diferença entre passar um valor e passar um endereço e a alteração de variáveis por meio do operador de desreferenciação (`*`).

**Saída esperada:** `4 6`.

## Conteúdos avaliados

- Operações aritméticas e operadores relacionais e lógicos;
- Estruturas condicionais e laços de repetição, inclusive laços aninhados;
- Vetores, matrizes, índices e posições;
- Contadores, acumuladores, soma e maior valor;
- Funções, parâmetros e valores de retorno;
- Structs e vetores de structs;
- Arquivos de texto e operações de escrita;
- Ponteiros, endereços de memória e alteração de valores por referência.

## Sugestão de estudo

Para revisar os programas, recomenda-se realizar um teste de mesa antes da execução, acompanhando as variáveis e as chamadas de funções. Em seguida, é possível compilar cada código individualmente e comparar o resultado obtido com a saída esperada.

## 📌 Observações

Este material possui finalidade educacional e serve como registro dos conteúdos avaliados na disciplina. As descrições e os focos de avaliação foram organizados com base nos códigos e no formato de cobrança relatado, não sendo transcrições literais das questões da prova.
