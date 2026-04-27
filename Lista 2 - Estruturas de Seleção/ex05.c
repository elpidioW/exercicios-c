#include <stdio.h>


int main()
{
    int x;
    printf("Digite um número inteiro: ");
    scanf("%d", &x);
    
    
    if(x % 5 == 0)
        printf("É divisível por 5!");
    else 
        printf("Não é divisível por 5!");


    return 0;
}
