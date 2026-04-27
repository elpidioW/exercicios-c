#include <stdio.h>


int main(){
    
    float salariomin, salariop;

    
    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &salariomin);
    
    printf("Digite o valor do salário da pessoa: ");
    scanf("%f", &salariop);
    
    printf("Esta pessoa ganha %.2f salários mínimos.", salariop / salariomin);

 
    return 0;
}


