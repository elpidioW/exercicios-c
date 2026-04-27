#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#define TAM 10

int Verifica(int [][TAM]);


int main(){

    srand(time(NULL));

    int matriz[TAM][TAM], vmenores[TAM], vmaiores[TAM], maior, menor;

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            matriz[i][j] = rand() % 1001;
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }


    for(int i = 0; i < TAM; i++){
        maior = 0;
        menor = 1001;
        for(int j = 0; j < TAM; j++){

            if(matriz[i][j] > maior)
                maior = matriz[i][j];

            if(matriz[j][i] < menor)
                menor = matriz[j][i];

        }

        vmaiores[i] = maior;
        vmenores[i] = menor;
    }

    printf("\nMaiores numeros de cada linha: ");
    for(int i = 0; i < TAM; i++){
        printf("%d ", vmaiores[i]);
    }

    printf("\nMenores numeros de cada coluna: ");
    for(int i = 0; i < TAM; i++){
        printf("%d ", vmenores[i]);
    }
    return 0;
}