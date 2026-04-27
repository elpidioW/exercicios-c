#include <stdio.h>
#define LIN 10
#define COL 5


void ContaZeroLinhas(int [][COL]);
void ContaZeroColunas(int [][COL]);
void ContaParLinhas(int [][COL]);
void ContaParColunas(int [][COL]);
void CalculaMedia(int [][COL], float []);

int main(){

    int matriz[LIN][COL];
    float vmedias[LIN];
    

    for(int i = 0; i < LIN; i++){
        printf("Digite os elementos da %d linha da matriz A: ", i+1);
        for(int j = 0; j < COL; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    ContaZeroLinhas(matriz);
    ContaZeroColunas(matriz);
    ContaParLinhas(matriz);
    ContaParColunas(matriz);
    CalculaMedia(matriz, vmedias);
    
    

    return 0;
}

void ContaZeroLinhas(int matriz[][COL]){
    printf("\n");
    int zlinha;

    for(int i = 0; i < LIN; i++){
        zlinha = 0;

        for (int j = 0; j < COL; j++){

            if (matriz[i][j] == 0) {
                zlinha++;
            }
        }

        printf("\nA quantidade de 0's na linha de indice [%d] eh: %d", i, zlinha);
    }
}

void ContaZeroColunas(int matriz[][COL]){
    printf("\n");
    int zcoluna;

    for(int i = 0; i < COL; i++){
        zcoluna = 0;
        for(int j = 0; j < LIN; j++){

            if (matriz[j][i] == 0){
                zcoluna++;
                
            }
        }

        printf("\nA quantidade de 0's na coluna de indice [%d] eh: %d", i, zcoluna);
    }
}

void ContaParLinhas(int matriz[][COL]){
    printf("\n");
    int plinha;

    for(int i = 0; i < LIN; i++){
        plinha = 0;

        for (int j = 0; j < COL; j++){

            if (matriz[i][j] % 2 == 0) {
                plinha++;
            }
        }

        printf("\nA quantidade de numeros pares na linha de indice [%d] eh: %d", i, plinha);
    }
}

void ContaParColunas(int matriz[][COL]){
    printf("\n");
    int pcoluna;

    for(int i = 0; i < COL; i++){
        pcoluna = 0;
        for(int j = 0; j < LIN; j++){

            if (matriz[j][i] %2 != 0){
                pcoluna++;
                
            }
        }

        printf("\nA quantidade de numeros impares na coluna de indice [%d] eh: %d", i, pcoluna);
    }
}

void CalculaMedia(int matriz[][COL], float vetor[]){

    printf("\n");
    float media, maior;
    int imaior = 0;

    printf("\nVetor de medias das linhas: [");

    for(int i = 0; i < LIN; i++){
        media = 0;

        for (int j = 0; j < COL; j++){
            media += matriz[i][j];
        }

        vetor[i] = media / COL;
        printf("%.2f ",vetor[i]);
    }
    printf("]");

    maior = vetor[imaior];

    for(int i = 1; i < LIN; i++){
        if(vetor[i] > vetor[imaior]){
            maior = vetor[i];
            imaior = i;
        }     
    }

    printf("\nO maior media eh %.2f e esta na linha de indice [%d]", maior, imaior);
}