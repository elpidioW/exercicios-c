#include <stdio.h>
#define TAM 10


int main(){
    
    int x, matriz[TAM][TAM], cont = 0;

    printf("Digite o valor de X: ");
    scanf("%d", &x);

    
    for(int i = 0; i < TAM; i++){
        printf("Digite os numeros da %d linha da matriz: ", i+1);
        
        for(int j = 0; j < TAM; j++){
        
            scanf("%d", &matriz[i][j]);
            
            if(matriz[i][j] != x)
                cont++;
        }
    }

    int V[cont];

    int aux = 0;
    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            if(matriz[i][j] != x){
                V[aux] = matriz[i][j];
                aux++;
            }
        }
    }

    printf("Numeros da matriz diferentes de %d: ", x);
    for(int i = 0; i < cont; i++){
        printf("%d ", V[i]);
    }

    return 0;
}