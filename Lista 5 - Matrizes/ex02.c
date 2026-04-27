#include <stdio.h>

int main(){

    int A[4][5], soma = 0;

    for(int i = 0; i < 4; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < 5; j++){
            scanf("%d", &A[i][j]);
            soma += A[i][j];
        }
    }

    printf("A soma de todos os elementos da matriz eh: %d", soma);

    return 0;
}