#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#define TAM 4

int Verifica(int [][TAM]);


int main(){

    srand(time(NULL));

    int matriz[TAM][TAM];

    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            matriz[i][j] = rand() % 99 + 1;
            printf("%2d ", matriz[i][j]);
        }
        
        printf("\n");
    }

    
    if(Verifica(matriz))
        printf("A matriz nao eh um quadrado magico!");

    else
        printf("A matriz eh um quadrado magico!");

    return 0;
}



int Verifica(int matriz[][TAM]){

    int somalinha, somacol;
    for(int i = 0; i < TAM; i++){
        somalinha = 0;
        somacol = 0;

        for(int j = 0; j < TAM; j++)
        {
            somalinha += matriz[i][j];
            somacol += matriz[j][i];
        }

        if(somalinha != somacol)
            return 1;
        
    }

    int somaprinc = 0, somasec = 0;

    for(int i = 0, j = TAM - 1; i < TAM; i++, j--){
        somaprinc += matriz[i][i];
        somasec += matriz[i][j];
    }

    if(somaprinc != somasec)
        return 1;

    return 0;
}