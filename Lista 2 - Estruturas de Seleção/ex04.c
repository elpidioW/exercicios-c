#include <stdio.h>
#include <math.h>


int main()
{
    float x;
    printf("Digite um número: ");
    scanf("%f", &x);
    
    
    if(x >= 0)
        printf("Resultado: %f", sqrt(x));
    else 
        printf("Resultado: %f", pow(x , 2));


    return 0;
}
