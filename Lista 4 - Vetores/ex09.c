#include <stdio.h>

int main(){

    float atletas[10], soma = 0, media;

    for(int i = 0; i < 10; i++){
        printf("Digite a altura do %d atleta: ", i+1);
        scanf("%f", &atletas[i]);
        soma += atletas[i];
    } 

    media = soma / 10.0;

    printf("A media eh: %.2f\n", media);
    for(int i = 0; i < 10; i++){
        if(atletas[i] > media)
            printf("O %d atleta tem %.2f de altura\n", i+1, atletas[i]);

    }
    return 0;
}