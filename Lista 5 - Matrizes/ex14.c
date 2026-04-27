#include <stdio.h>

int main(){

    int A[5][7], B[7][4], P[5][4], soma;


    for(int i = 0; i < 5; i++){
        printf("Digite os elementos da %d linha da matriz A: ", i+1);
        for(int j = 0; j < 7; j++){
            scanf("%d", &A[i][j]);
        }
    }

    printf("\n");
    for(int i = 0; i < 7; i++){
        printf("Digite os elementos da %d linha da matriz B: ", i+1);
        for(int j = 0; j < 4; j++){
            scanf("%d", &B[i][j]);
        }
    }



    for(int i = 0; i < 5; i++){
        
        for(int j = 0; j < 4; j++){
            
            soma = 0;

            for(int k = 0; k < 7; k++){
                soma += A[i][k] * B[k][j];
            }


            P[i][j] = soma;
        }
    }
    

    printf("\n\nMatriz P:\n");
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 4; j++){
            printf("%d ", P[i][j]);
        }
        printf("\n");
    }

    return 0;
}