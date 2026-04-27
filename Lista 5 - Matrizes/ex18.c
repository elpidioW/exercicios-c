#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10

int main(){

    
srand(time(NULL));

    int matriz[TAM][TAM], maior = 0, menor = 1001, linhamaior;

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){

            matriz[i][j] = rand() % 99 + 1;
            printf("%4d ", matriz[i][j]);
            if(matriz[i][j] > maior){
                maior = matriz[i][j];
                linhamaior = i;
            }
                
        }
        printf("\n");
    }


    for(int i = 0; i < TAM; i++){
        if(matriz[linhamaior][i] < menor)
            menor = matriz[linhamaior][i];
    }

    printf("O elemento minimax eh: %d", menor);

    return 0;
}