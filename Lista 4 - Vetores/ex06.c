#include <stdio.h>

int main(){

    int vetor[100];

    for(int i = 99, j = 1; i>=0; i--, j++){
        vetor[i] = j;
    }

    for(int i = 0; i < 100; i++){
        printf("%d\n", vetor[i]);
    }

    return 0;
}