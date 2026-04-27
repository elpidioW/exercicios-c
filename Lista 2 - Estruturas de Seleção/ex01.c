#include <stdio.h>

int main()
{
    int x;
    printf("Digite um número inteiro: ");
    scanf("%d", &x);
    
    if(x % 2 == 0)
        printf("O número é par!");
    else 
        printf("O numero é ímpar!");

    return 0;
}
