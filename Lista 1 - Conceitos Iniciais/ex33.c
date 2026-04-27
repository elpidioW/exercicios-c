#include <stdio.h>

int main(){
    
    float horaaula, aulanum, descinss;
    
    printf("Digite o valor da hora aula: ");
    scanf("%f", &horaaula);
    
    printf("Digite o nº de aulas dadas no mês: ");
    scanf("%f", &aulanum);
    
    printf("Digite o percentual de desconto do INSS: ");
    scanf("%f", &descinss);
    
    printf("O salário líquido é: R$ %.2f", (horaaula * aulanum) * (1 - (descinss /= 100)));
    

    
    return 0;
}


