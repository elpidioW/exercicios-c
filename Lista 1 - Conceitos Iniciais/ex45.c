#include <stdio.h>


int main(){
    
    int num;

    
    printf("Digite um número entre 0 e 60: ");
    scanf("%d", &num);
    
    
    printf("O sucessor de %d é %d", num,  (num + 1) % 61);

    return 0;
}