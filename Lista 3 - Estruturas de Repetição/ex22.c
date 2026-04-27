#include <stdio.h>

int main(){

    float soma = 0, i, aux = 38;
    for(i = 1; i<=37; i++){
        soma += (aux * aux-1) / i; 
        aux--;
    }
    
    printf("O valor de s eh: %f", soma);
    return 0;
}