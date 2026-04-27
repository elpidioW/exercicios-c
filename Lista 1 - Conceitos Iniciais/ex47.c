#include <stdio.h>


int main(){
    
    int nl;

    
    printf("Digite o número delados do polígono: ");
    scanf("%d", &nl);
    
    
    printf("O nº de diagonais diferentes é: %d", (nl * (nl - 3)) / 2 );

    return 0;
}