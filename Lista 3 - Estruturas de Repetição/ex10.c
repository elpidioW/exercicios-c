#include <stdio.h>

int main(){

    int qtdtermos, t1 = 0, t2 = 1, termoatual;
    printf("Digite a quantidade de termos: ");
    scanf("%d", &qtdtermos);

    printf("\n%d", t1);
    

    for(int i = 2; i <= qtdtermos; i++){
        termoatual = t1 + t2;
        t2 = t1;
        t1 = termoatual;
        printf("\n%d", termoatual);
    }
    return 0;
}