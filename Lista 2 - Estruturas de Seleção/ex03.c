#include <stdio.h>

int main()
{
    int x, y, z;
    printf("Digite dois números inteiros: ");
    scanf("%d %d", &x, &y);
    
    z = x + y;
    
    if(z > 20)
        printf("Resultado: %d", z + 8);
    else 
        printf("Resultado: %d", z - 5);


    return 0;
}
