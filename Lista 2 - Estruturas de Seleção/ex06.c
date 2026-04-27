#include <stdio.h>


int main()
{
    int a, b;
    
    
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    
    printf("Digite o valor de B: ");
    scanf("%d", &b);
    
    if(b == 0)
        printf("ERRO: B não pode ser 0");
    else if(a % b == 0)
        printf("A é divisível por B!");
    else 
        printf("A não é divisível por B!");


    return 0;
}
