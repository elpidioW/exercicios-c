#include <stdio.h>
#include <stdlib.h>

#define TAM 3

int main(){

    int matriz[TAM][TAM], aux;

    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    system("cls");
    printf("Matriz Original:\n");

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < i+1; j++){
            aux = matriz[i][j];
            matriz[i][j] = matriz[j][i];
            matriz[j][i] = aux;
        }
    }

    for(int i = 0; i < TAM; i++){
        aux = matriz[i][0];
        matriz[i][0] = matriz[i][TAM - 1];
        matriz[i][TAM - 1] = aux;
    }

    printf("\nMatriz apos o giro:\n");

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}