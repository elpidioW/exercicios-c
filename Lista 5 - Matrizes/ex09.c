#include <stdio.h>

#define TAM 3

int main(){

    int matriz[TAM][TAM], coluna;

    for(int i = 0; i < TAM; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < TAM; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    

    do{

        printf("Digite o numero do indice da coluna da matriz: ");
        scanf("%d", &coluna);

        if(coluna >= 0 && coluna < TAM){
        printf("Elementos da coluna de indice %d: ", coluna);
        for(int i = 0; i<TAM; i++){
            printf("%d ",  matriz[i][coluna]);
        }

        
        }
        else
            printf("ERRO: NUMERO DA COLUNA INVALIDO\n");
    }while(!(coluna >= 0 && coluna < TAM));

    
        

    return 0;
}