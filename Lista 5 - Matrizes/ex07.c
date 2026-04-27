#include <stdio.h>

#define TAM 8

int ConfereSimetria(int [][TAM]); 

int main(){

    int matriz[TAM][TAM];

    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    if(ConfereSimetria(matriz))
        printf("A matriz nao eh simetrica!");
    else
        printf("A matriz eh simetrica!");


    return 0;
}

int ConfereSimetria(int matriz[][TAM]){

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){

            if(matriz[i][j] != matriz[j][i])
                return 1;
        }
    }

    return 0;
}