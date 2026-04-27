#include <stdio.h>

int main(){
    int v1[10], v2[5];

    for(int i = 0; i < 10; i++){
        printf("DIgite o %d numero do 1 vetor: ", i+1);
        scanf("%d", &v1[i]);
    }

    for(int i = 0; i < 5; i++){
        printf("Digite o %d numero do 2 vetor: ", i+1);
        scanf("%d", &v2[i]);
    }

    for(int i = 0; i < 10; i++){
        printf("\nNumero %d:\n", v1[i]);

        for(int j = 0; j < 5; j++){
            if(v1[i] % v2[j] == 0)
                printf("Divisivel por %d na posicao %d\n", v2[j], j);
        }
    }
    return 0;
}