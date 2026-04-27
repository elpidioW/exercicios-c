#include <stdio.h>
#include <math.h>

int main(){
    
    float aplicacao, taxa, meses;

    
    printf("Digite o valor da aplicação mensal: ");
    scanf("%f", &aplicacao);
    
    printf("Digite o valor da taxa (Em %%): ");
    scanf("%f", &taxa);
    taxa /= 100;
    
    printf("Digite o número de meses: ");
    scanf("%f", &meses);
    
    printf("O valor acumulado é: RS %.2f", aplicacao * ( (pow(1 + taxa, meses) - 1 ) / taxa)) ;

    return 0;
}