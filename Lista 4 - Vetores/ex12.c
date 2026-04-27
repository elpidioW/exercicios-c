#include <stdio.h>

int main(){

    int notas[11] = {0}, aux;

    for(int i = 0; i < 15; i++){
        printf("Digite a %d nota: ", i+1);
        scanf("%d", &aux);
        notas[aux]++;
    }

    for(int i = 0; i < 11; i++){
        printf("Nota %d, FA: %d, FR: %.2f\n", i, notas[i], (float)notas[i] / 15);
    }
    return 0;
}