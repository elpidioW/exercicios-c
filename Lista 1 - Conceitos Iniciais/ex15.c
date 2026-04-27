#include <stdio.h>


int main(){

    int numero;

    printf("Digite um número inteiro de 3 casas: ");
    scanf("%d", &numero);
    
    printf("Centena: %d\n", numero/100);
    printf("Dezena: %d\n", (numero%100) / 10);
    printf("Unidade: %d\n", (numero%100) % 10);
    
return 0;
}