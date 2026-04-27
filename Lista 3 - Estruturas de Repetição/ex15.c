#include <stdio.h>

int main(){

    int qtdtermos, termo = 1, impar = 3;
    printf("Digite a quantidade de termos: ");
    scanf("%d", &qtdtermos);

    
    for(int i = 1; i<=qtdtermos; i++){
       printf(" %d,", termo);
       termo += impar;
       impar += 2;
    }
    
    return 0;
}