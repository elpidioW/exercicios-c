#include <stdio.h>


#define MAX(x, y) ((x) > (y) ? (x) : (y))
#define MIN(x, y) ((x) < (y) ? (x) : (y))


int main()
{
    int a, b, c, MAIOR, MENOR, INTER;
    
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B: ");
    scanf("%d", &b);
    printf("Digite o valor de C: ");
    scanf("%d", &c);
    
    
    MAIOR = MAX(MAX(a, b), c);
    MENOR = MIN(MIN(a, b), c);
    
    
    if(a < MAIOR && a > MENOR)
        INTER = a;
    if(b < MAIOR && b > MENOR)
        INTER = b;
    if(c < MAIOR && c > MENOR)
        INTER = c;
        
        
    printf("\nMenor: %d", MENOR);
    printf("\nMaior: %d", MAIOR);
    printf("\nInter: %d", INTER);
    
    
    return 0;
}