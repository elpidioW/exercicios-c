#include <stdio.h>

#define TAM 10

int main(){

    int matriz[TAM][TAM] = {0};
    
    for(int i = 0; i < TAM; i++){
        for(int j = 0; j <= i; j++){

            if(j == 0 || i == j)
                matriz[i][j] = 1;
            else
                matriz[i][j] = matriz[i-1][j] + matriz[i-1][j-1];

            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }


    return 0;
}