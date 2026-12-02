#include <stdio.h>

float calcularHoras(float hr_entr, float hr_saida, float alm_saida, float alm_retorno){
    float hrs_tra_manha, hrs_tra_tarde, total_horas;
    
    hrs_tra_manha = alm_saida - hr_entr;
    hrs_tra_tarde = hr_saida - alm_retorno;
    total_horas = hrs_tra_tarde + hrs_tra_manha;
    
    return total_horas;
}


int main(){
    float hr_entr, hr_saida, alm_saida, alm_retorno;
    
    printf("=== HORAS TRABALHADAS ===\n");
    printf("\nDigite o horario de entrada do trabalho: ");
    scanf("%f", &hr_entr);
    printf("\nDigite o horario de saida para o almoco: ");
    scanf("%f", &alm_saida);
    printf("\nDigite o horario de retorno do almoco: ");
    scanf("%f", &alm_retorno);
    printf("\nDigite o horario de saida do trabalho: ");
    scanf("%f", &hr_saida);
    
    printf("\nAs horas trabalhadas totais foram: %.2f h", calcularHoras(hr_entr, hr_saida, alm_saida, alm_retorno));
    
    return 0;
}
