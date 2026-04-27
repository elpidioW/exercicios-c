#include <stdio.h>

int VerificaSela(int, int [][7], int, int);

int main()
{
    int matriz[5][7];

    for(int i = 0; i < 5; i++){
        printf("Digite os elementos da %d linha da matriz A: ", i+1);
        for(int j = 0; j < 7; j++){
            scanf("%d", &matriz[i][j]);
        }
    }
    
    int aux = 0;
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 7; j++){
            if(VerificaSela(matriz[i][j], matriz, i, j)){
                printf("%d eh ponto de sela da matriz e esta na posicao [%d][%d] do vetor\n", matriz[i][j], i, j);
                aux++;
            }
        }
    }

    if(!(aux))
        printf("A matriz nao tem ponto de sela");
    
    
    return 0;
}

int VerificaSela(int numero, int matriz[][7], int lin, int col){

    for(int i = 0; i < 5; i++){
        if(numero < matriz[i][col])
            return 0;
    }

    for(int i = 0; i < 7; i++){
        if(numero > matriz[lin][i])
            return 0;
    }
    
    return 1;
}