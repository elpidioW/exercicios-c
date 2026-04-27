#include <stdio.h>

int main(){

    int soma = 0;
    for(int i = 1; i <= 20; i++){
        printf("\n%d", i);
        soma += i;
    }
    printf("\n%d", soma);
    return 0;
}