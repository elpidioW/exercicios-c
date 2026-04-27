#include <stdio.h>
#include <stdlib.h>

int main()
{   
    
    int ac, pm, ve, dh;
    float valor;
    printf("Digite o valor do carro: ");
    scanf("%f", &valor);
    system("clear");
    
    printf("O carro terá ar condicionado?\nDigite 0 para não e 1 para sim: ");
    scanf("%d", &ac);
    system("clear");
    
    printf("O carro terá pintura metálica?\nDigite 0 para não e 1 para sim: ");
    scanf("%d", &pm);
    system("clear");
    
    printf("O carro terá vidro elétrico?\nDigite 0 para não e 1 para sim: ");
    scanf("%d", &ve);
    system("clear");
    
    printf("O carro terá direção hidráulica?\nDigite 0 para não e 1 para sim: ");
    scanf("%d", &dh);
    system("clear");
    
    if(ac)
        valor += 1750;
        
    if(pm)
        valor += 800;
        
    if(ve)
        valor += 1200;
        
    if(dh)
        valor += 2000;
        
    printf("O valor final do carro é: R$ %.2f", valor);

    return 0;
}