#include <stdio.h>


int main()
{   
    int numero;
    printf("Digite um numero inteiro inteiro positivo de 3 casas: ");
    scanf("%d", &numero);
    
    switch(numero){
        case 100 ... 999:
            printf("Algarismo da dezena: %d", (numero%100) / 10);
            break;
            
        default:
            printf("ERRO: O numero digitado não tem 3 casas ou não é positivo!");
    }
    
    return 0;
}