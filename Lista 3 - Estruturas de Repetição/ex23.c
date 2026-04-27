#include <stdio.h>

int main(){
    
    int qtdtermos;
    float resultado = 0, aux = 1000;
    printf("Digite a quantidade de termos: ");
    scanf("%d", &qtdtermos);

    if(qtdtermos <= 0 || qtdtermos > 1000)
        printf("ERRO: DIGITE UM NUMERO > 0 E <= 1000!");
    else{
        for(int i =1; i<=qtdtermos; i++){
            if(i % 2 == 0)
                resultado -= aux/(float)i;
            else
                resultado += aux/(float)i;
        }
        printf("O resultado eh: %f", resultado);
    }

    
    
    return 0;
}