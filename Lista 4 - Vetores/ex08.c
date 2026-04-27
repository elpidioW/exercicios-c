#include <stdio.h>
#include <math.h>


int main(){
    float vetor[15];

    for(int i = 0; i < 15; i++){
        printf("Digite o %d numero: ", i+1);
        scanf("%f", &vetor[i]);

        if(vetor[i] < 0)
            vetor[i] = -1;
        else
            vetor[i] = sqrt(vetor[i]);
    }

    for(int i = 0; i < 15; i++){
        printf("%.2f\n", vetor[i]);
    }
    return 0;
}