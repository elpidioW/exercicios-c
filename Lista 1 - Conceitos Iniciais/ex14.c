#include <stdio.h>


int main(){

    float saldo;

    printf("Digite o saldo da aplicação: ");
    scanf("%f", &saldo);
    
    float reajustado = saldo *1.01;
    printf("O valor do saldo reajustado é: %.2f\n", reajustado);
    
return 0; 
}