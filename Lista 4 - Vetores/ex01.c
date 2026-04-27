#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int vetor[10], maiorcont = 1;

    srand(time(NULL));
    

    for(int i=0; i<10; i++){
        vetor[i] = (rand() % 100) + 1;
        
        if(vetor[i] > 50){
            printf("%d esta na posicao %d do vetor\n", vetor[i], i);
            maiorcont = 0;
        }
    }

    if(maiorcont)
        printf("No vetor nao tem numero maior que 50");

    return 0;
}