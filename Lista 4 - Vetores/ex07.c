#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    srand(time(NULL));

    int vetor[100], cont = 0, aux;

    do{
        aux = rand() % 100 + 1;

        if (aux % 2 != 0){
            vetor[cont] = aux;
            cont ++;
        }

    }while(cont < 100);

    for(int i = 0; i < 100; i++){
        printf("%d\n", vetor[i]);
    }

    return 0;
}