#include <stdio.h>
#include <stdlib.h>

int main()
{
    int grupo;
    float consumo, total;
    
    printf("Grupos:\n");
    printf("Residencial - 1\n");
    printf("Comercial - 2\n");
    printf("Industrial - 3\n");
    printf("Digite o n° do grupo correspondente: ");
    scanf("%d", &grupo);
    system("clear");
    
    printf("Digite a quantidade do consumo em m³: ");
    scanf("%f", &consumo);
    system("clear");
    
   
    switch(grupo){
        case 1:
            total = 5 + (0.05 * consumo);
            printf("Residencial\n");
            printf("Consumo em m³: %.3f\n", consumo);
            printf("O valor a ser pago é: R$ %.2f", total);
            break;


        case 2:
            if(consumo <= 80){
                total = 500;
                printf("Comercial\n");
                printf("Consumo em m³: %.3f\n", consumo);
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
            else{
                total = 500 + ((consumo - 80) * 0.25);
                printf("Comercial\n");
                printf("Consumo em m³: %.3f\n", consumo);
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
        

        case 3:
            if(consumo <= 100){
                total = 800;
                printf("Industrial\n");
                printf("Consumo em m³: %.3f\n", consumo);
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
            else{
                total = 800 + ((consumo - 100) * 0.04);
                printf("Industrial\n");
                printf("Consumo em m³: %.3f\n", consumo);
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
        
    }
    return 0;
}