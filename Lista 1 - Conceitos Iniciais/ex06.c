#include <stdio.h>

int main(){

    int inteiro;
    printf("Digite um número inteiro: ");
    scanf("%d", &inteiro);
    printf("O antecessor de %d é %d e o sucessor é %d", inteiro, inteiro-1, inteiro+1);
  
return 0;
}