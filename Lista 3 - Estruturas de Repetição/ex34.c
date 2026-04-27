#include <stdio.h>

int main(){

    int n1, n2, mmc = 1;

    printf("Digite dois numeros inteiros positivos: ");
    scanf("%d %d", &n1, &n2);

    int aux = 2;

    while(n1 != 1  && n2 != 1){
        if(n1 % aux == 0 && n2 % aux == 0){
            mmc *= aux;
            n1 /= aux;
            n2 /= aux;
            aux = 1;

        }
        else if(n1 % aux == 0){
            n1 /= aux;
            aux = 1;
        }
            else if(n2 % aux == 0){
                n2 /= aux;
                aux = 1;
            }
        aux++;
    }


    printf("O mmc eh: %d", mmc);
    return 0;
}