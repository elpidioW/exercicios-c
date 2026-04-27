#include <stdio.h>

#define TAM 30


int main(){

    int v1[TAM], v2[TAM];

    for(int i = 0; i < TAM; i++){
        printf("Digite o numero da posicao %d do vetor: ", i);
        scanf("%d", &v1[i]);
    }

    for(int i = 0; i < TAM; i++){

        if(i % 2 == 0)
            v2[i] = v1[i] * 2;
        else
            v2[i] = v1[i] * 3;
    }


    printf("[");

    for(int i = 0; i < TAM; i++){
        printf("%d, ", v2[i]);
    }

    printf("]");
    return 0;
}