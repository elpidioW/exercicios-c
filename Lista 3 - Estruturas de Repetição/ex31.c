#include <stdio.h>

int main(){
    
    unsigned long long qtdgraos = 1;
    printf("Quantidade de graos na 1 casa: 1");

    for(int i = 2; i<= 64; i++){
        qtdgraos *= 2;
        printf("\nQuantidade de graos na %d casa: %llu",i, qtdgraos);
    }
    return 0;
}