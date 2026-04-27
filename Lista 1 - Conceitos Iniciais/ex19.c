#include <stdio.h>


int main(){

    
    float inicial, final;
    printf("Digite o valor do custo de fábrica: ");
    scanf("%f", &inicial);
    
    final = inicial + (inicial * 0.12) + (inicial * 0.30);
    
    printf("O valor final do carro é RS: %.2f\n", final);
    
    
return 0;
}