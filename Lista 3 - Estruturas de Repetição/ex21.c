#include <stdio.h>

int main(){
    int b, n, aux=1;
    printf("Digite o valor da base e do expoente respectivamente: ");
    scanf("%d %d", &b, &n);

    for(int i = 1; i<= n; i++){
        aux *= b;
    }

    printf("%d elevado a %d eh: %d", b, n, aux);
    return 0;
}