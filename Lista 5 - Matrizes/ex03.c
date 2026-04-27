#include <stdio.h>

int main(){
    
    int A[3][5], S1[3], soma;

    for(int i = 0; i < 3; i++){
        soma = 0;
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < 5; j++){
            scanf("%d", &A[i][j]);
            soma += A[i][j];
        }

        S1[i] = soma;
        
    }

    for(int i = 0; i < 3; i++){
        printf("Vetor S1[%d] = %d\n", i,  S1[i]);
    }
    
    return 0;
}