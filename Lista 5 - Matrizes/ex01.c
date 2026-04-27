#include <stdio.h>

#define TAM 4

int main(){

    int A[TAM][TAM], B[TAM][TAM], Soma[TAM][TAM];

    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz A: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &A[i][j]);
        }
    }

    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz B: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &B[i][j]);
        }
    }

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
        Soma[i][j] = A[i][j] + B[i][j]; 
        printf("%d ", Soma[i][j]);
        }
        printf("\n");
    }


    return 0;
}