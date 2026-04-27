#include <stdio.h>

int main()
{
    int x;
    printf("Digite um número inteiro: ");
    scanf("%d", &x);
    
    if(x >0)
        printf("O número é positivo!");
    else if (x == 0)
        printf("O numero é nulo!");
    else
        printf("O número é negativo!");

    return 0;
}
