#include <stdio.h>

int main(){

    long long vetor[50];
    vetor[0] = 1;
    vetor[1] = 1;
    for(int i = 2; i < 50; i++){
        vetor[i] = vetor[i-1] + vetor[i-2];
    }

    for(int i = 0; i < 50; i++){
        printf("%lld\n", vetor[i]);
    }
    return 0;
}