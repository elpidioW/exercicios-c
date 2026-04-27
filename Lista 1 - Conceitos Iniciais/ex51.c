#include <stdio.h>


int main(){
    
    
    int placa;
    
    printf("Digite o número da placa: ");
    scanf("%d", &placa);
    
    
    printf("Unidade: %d\n", ((placa % 1000) % 100) % 10);
    printf("Dezena: %d\n", ((placa % 1000) % 100) / 10);
    printf("Centena: %d\n", (placa % 1000) / 100);
    printf("Milhar: %d\n", placa / 1000);
    
    
    return 0;
}
