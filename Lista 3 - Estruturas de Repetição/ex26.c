#include <stdio.h>
int Fatorial(int fator);


int main(){
    float aux = 99, soma = 100;    

    for(int i = 1; i <= 19; i++){
        soma += aux/(float)Fatorial(i);
    }

    printf("O resultado da soma eh: %f", soma);

    return 0;
}

int Fatorial(int fator){
    int fatorial = 1;
    for(int i = 2; i<=fator; i++){
        fatorial *= i;
    }
    return fatorial;
}