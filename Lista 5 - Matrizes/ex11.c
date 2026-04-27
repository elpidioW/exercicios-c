#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#define TAM 10
int main(){
    srand(time(NULL));
    int matriz[TAM][TAM], aux;
    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for(int i = 0; i < TAM; i++){
        aux = matriz[1][i];
        matriz[1][i] = matriz[7][i];
        matriz[7][i] = aux;
    }


    for(int i = 0; i < TAM; i++){
        aux = matriz[i][3];
        matriz[i][3] = matriz[i][9];
        matriz[i][9] = aux;
    }
    

    for(int i = 0, j = 9; i < TAM; i++, j--){
        aux = matriz[i][i];
        matriz[i][i] = matriz[i][j];
        matriz[i][j] = aux;
    }


    system("cls");
        

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            printf("%2d ", matriz[i][j]);
        }
        
        printf("\n");
    }



    return 0;
}