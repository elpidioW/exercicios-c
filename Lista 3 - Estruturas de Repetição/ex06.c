#include <stdio.h>

int main(){
    int numero;
    printf("Digite um numero: ");
    scanf("%d", &numero);

    for(int i = 1; 1; i++){

        if((i * (i+1) * (i+2)) == numero){
            printf("O numero %d eh triangular pois eh produto de %d, %d e %d: ", numero, i, (i+1), (i+2));
            break;
        }else if((i * (i+1) * (i+2)) < numero)
                continue;
                else{
                    printf("O numero %d nao eh triangular", numero);
                    break;
                }
    }

    return 0;
}