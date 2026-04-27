
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define TAM 50

int main(){

    srand(time(NULL));
    int matriz[TAM][2] = {0};

    for(int i = 0; i < TAM; i++){
        matriz[i][0] = rand() % 100 + 1;
    }

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            if(matriz[i][0] == matriz [j][0]){
                matriz[j][1]++;
                break;
            }
        }
    }

    int idmaior = -1;
    for(int i = 0; i < TAM; i++){
        if(matriz[i][1] > idmaior)
            idmaior = i; 
    }


    int multimodal = 0;

    for(int i = 0; i < TAM; i++){
        if(matriz[idmaior][1] == matriz[i][1] && matriz[idmaior][0] != matriz[i][0]){
            multimodal++;
            break;
        }
    }

    if(multimodal){
        printf("O vetor eh multimodal e as modas sao: ");
        for(int i = 0; i < TAM; i++){
            if(matriz[idmaior][1] == matriz[i][1])
                printf("%d ", matriz[i][0]);
        }
    }

    else
        printf("A moda eh: %d", matriz[idmaior][0]);


    return 0;
}