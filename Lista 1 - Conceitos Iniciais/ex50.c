#include <stdio.h>

int main(){
    
    
    int numero, inverso, digito, soma;
    
    printf("Digite o número da conta corrente: ");
    scanf("%d", &numero);
    
    inverso = (numero / 100) + ((numero % 100) / 10)  * 10 + ((numero % 100) % 10) * 100;
    soma = numero + inverso;
    
    
    digito = (soma / 1000) * 4 + ((soma % 1000) / 100) * 3 + (((soma % 1000) % 100) / 10) * 2 + (((soma % 1000) % 100) % 10) *1;
    digito = ((digito % 1000) % 100) % 10;
        
    
    
    printf("O Digito verificador é: %d", digito);
    
    
    return 0;
}