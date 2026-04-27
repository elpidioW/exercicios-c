#include <stdio.h>

int main(){

    int vetor[10], posicao, menor;

    for(int i = 0; i<10; i++){
        printf("Digite o %d numero: ", i+1);
        scanf("%d", &vetor[i]);
    }

    menor = vetor[0];
    posicao = 0;

    for(int i = 1; i<10; i++){
        if(vetor[i] < menor){
            menor = vetor[i];
            posicao = i;
        }
    }

    printf("O menor numero eh %d e esta na posicao %d do vetor", menor, posicao);

    return 0;
}