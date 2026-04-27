#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

int main(){
    long int soma = 0, vetor[100];
    srand(time(NULL));

    for(int i = 0; i < 100; i++){
        vetor[i] = rand() % 100 + 1;
    }

    for(int i = 0, j = 99; i < 50; i++, j--){
        soma += pow((vetor[i] - vetor[j]), 3);
    }

    printf("O valor do somatorio eh: %ld", soma);
    return 0;
}