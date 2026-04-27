#include <stdio.h>

int main(){
    
    int razao, termo1, termo10;
    
    printf("Digite a razão e o valor do 1º termo: ");
    scanf("%d %d", &razao, &termo1);
    
    termo10 = termo1 + (razao * 10);
    printf("O décimo termo da PA é: %d", termo10);
    
return 0;
}