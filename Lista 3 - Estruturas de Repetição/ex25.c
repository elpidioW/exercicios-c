#include <stdio.h>

int main(){

    
    double soma = 0, dividendo = 1, divisor = 225, sub = 29;
    
    while(divisor >= 1){
        soma += dividendo / divisor;
        dividendo *= 2;
        divisor -= sub;
        sub-=2;
    }

    printf("O valor de S eh: %lf", soma);
    
    return 0;
}