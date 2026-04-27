#include <stdio.h>

void VerificaPrimo(int);

int main(){

    int n1, n2;
    printf("Digite n1 e n2 (em ordem crescente): ");


    scanf("%d %d", &n1, &n2);
    if(n1 == 1)
        printf("\n%d", 1);
    
    while(n1 <= n2){
        VerificaPrimo(n1);
        n1++;
    }
    
    return 0;
}

void VerificaPrimo(int numero){
    for(int i = 2; i <= numero; i++){
        if(i == numero )
            printf("\n%d", numero);

        else if(numero % i == 0){
            break;
        }

    }
}