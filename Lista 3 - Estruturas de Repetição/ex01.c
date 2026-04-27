#include <stdio.h>

int main(){

    long base, expoente, resultado=1;

    printf("Digite o valor da base: ");
    scanf("%ld", &base);
    printf("Digite o valor do expoente:");
    scanf("%ld", &expoente);



    for(int i=1; i<=expoente; i++){
        resultado *= base;
    }

    printf("%ld elevado a %ld eh %ld", base, expoente, resultado);

    return 0;
}