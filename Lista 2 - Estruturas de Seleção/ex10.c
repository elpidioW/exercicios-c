#include <stdio.h>
#include <stdlib.h>

int main()
{
    int destino, retorno;
    
    printf("Destinos:\n");
    printf("1 - Região Norte\n");
    printf("2 - Região Nordeste\n");
    printf("3 - Região Centro-Oeste\n");
    printf("4 - Região Sul\n");
    printf("Digite o nº correspondente ao destino: ");
    scanf("%d", &destino);
    system("clear");
    
    printf("A viagem será apenas de ida ou de ida e volta?\n");
    printf("1 - Ida e Volta:\n");
    printf("2 - Apenas Ida:\n");
    printf("Digite a opção correspondente: ");
    scanf("%d", &retorno);
    system("clear");

    if(destino == 1 && retorno == 1)
        printf("O valor da passagem é 900 reais");
    if(destino == 1 && retorno == 2)
        printf("O valor da passagem é 500 reais");
        
    if(destino == 2 && retorno == 1)
        printf("O valor da passagem é 650 reais");
    if(destino == 2 && retorno == 2)
        printf("O valor da passagem é 350 reais");
        
    if(destino == 3 && retorno == 1)
        printf("O valor da passagem é 600 reais");
    if(destino == 3 && retorno == 2)
        printf("O valor da passagem é 350 reais");
        
    if(destino == 4 && retorno == 1)
        printf("O valor da passagem é 550 reais");
    if(destino == 4 && retorno == 2)
        printf("O valor da passagem é 300 reais");
        
    
    
    return 0;
}