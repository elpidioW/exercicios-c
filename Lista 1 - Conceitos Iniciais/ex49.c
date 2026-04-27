#include <stdio.h>
#include <math.h>

int main(){
    
    float qtddvd, valuguel;
    
    printf("Digite a quantidade de DVDs da locadora: ");
    scanf("%f", &qtddvd);
    
    printf("Digite o valor de cada aluguel: ");
    scanf("%f", &valuguel);
    
    
    
    printf("O faturamento anual da locadora é: RS %.2f\n", ((qtddvd / 3) * valuguel) * 12);
    
    printf("O valor ganho com multas por mês é: RS %.2f\n", ((qtddvd / 3 ) / 10) * (valuguel * 1.1));
    
    printf("Ao final do ano a locadora terá %.0f DVDs", (qtddvd * 1.1 - qtddvd * 0.02) );
    
    

    return 0;
}