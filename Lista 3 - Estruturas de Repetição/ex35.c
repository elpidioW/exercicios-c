#include <stdio.h>
//Tema lguma maneira de não imprimir os varios 0?
int main(){
    
    int decimal, vbinario[31] = {0}, i=0;
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &decimal);


    while(decimal != 0){
        vbinario[i] = decimal % 2;
        decimal /= 2;
        i++;
    }

    printf("Em binario este numero eh: ");

    for(int i = 31; i >= 0; i--){
        printf("%d", vbinario[i]);
    }
    
    return 0;
}