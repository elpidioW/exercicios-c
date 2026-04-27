#include <stdio.h>

int main(){
    
    int numero, fatorial = 1;
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    if(numero <= 0)
        printf("ERRO: NUMERO INVALIDO!");

    else{
        for(int i = 2; i<=numero; i++){
            fatorial *= i;
        }
        printf("O fatorial de %d eh: %d", numero , fatorial);
    }

    return 0;
}