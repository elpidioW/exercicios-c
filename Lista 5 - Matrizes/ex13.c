#include <stdio.h>
#define TAM 5

int VerificaPermutacao(int [][TAM]);

int main(){

    int matriz[TAM][TAM];

    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    if(VerificaPermutacao(matriz))
        printf("Nao eh matriz de permutacao");
    else
        printf("Eh matriz de permutacao");

    return 0;
}



int VerificaPermutacao(int matriz[][TAM]){
    int qtd1;
    for(int i = 0; i < TAM; i++){
        qtd1 = 0;
        for(int j = 0; j < TAM; j++){
            if(matriz[i][j] == 1){
                qtd1++;
            }
        }

        if(qtd1 != 1)
            return 1;


        qtd1 = 0;
        for(int j = 0; j < TAM; j++){
            if(matriz[j][i] == 1){
                qtd1++;
            }
        }

        if(qtd1 != 1)
            return 1;
        

    }

    return 0;
}