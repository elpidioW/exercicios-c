#include <stdio.h>


int main(){
    
    int num, den;
    
    printf("Digite o valor do numerador: ");
    scanf("%d", &num);
    
    printf("Digite o valor do denominador: ");
    scanf("%d", &den);
    
    printf("O valor em decimal é: %lf", (double)num / den);
 

    return 0;
}


