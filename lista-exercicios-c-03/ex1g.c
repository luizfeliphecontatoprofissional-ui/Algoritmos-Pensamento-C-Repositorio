#include <stdio.h>

int main(){
    float faturamento[30];
    float soma_atual;
    float maior_faturamento;
    int dia_inicio;

    for (int i = 0; i < 30; i++){
        printf("Informe o faturamento do dia %d: ", i + 1);
        scanf("%f", &faturamento[i]);
    }

    maior_faturamento = faturamento[0] + faturamento[1] + faturamento[2];
    dia_inicio = 1;

    for (int i = 0; i < 28; i++){
        soma_atual = faturamento[i] + faturamento[i + 1] + faturamento[i + 2];

        if (soma_atual > maior_faturamento){
            maior_faturamento = soma_atual;
            dia_inicio = i + 1;
        }
    }

    printf("\nDias: %d, %d e %d", dia_inicio, dia_inicio + 1, dia_inicio + 2);
    printf("\nFaturamento acumulado: %.2f", maior_faturamento);

    return 0;
}