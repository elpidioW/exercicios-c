#include <stdio.h>


int main()
{   
    
    int dia, mes, ano;

    printf("Digite o dia: ");
    scanf("%d", &dia);
    
    printf("Digite o mês: ");
    scanf("%d", &mes);
    
    printf("Digite o ano: ");
    scanf("%d", &ano);
    
    switch(mes){
        case 1:
            printf("%2d de janeiro de %d", dia, ano);
            break;
        
        case 2:
            printf("%2d de fevereiro de %d", dia, ano);
            break;
        
        case 3:
            printf("%2d de março de %d", dia, ano);
            break;
        
        case 4:
            printf("%2d de abril de %d", dia, ano);
            break;
        
        case 5:
            printf("%2d de maio de %d", dia, ano);
            break;
            
        case 6:
            printf("%2d de junho de %d", dia, ano);
            break;
            
        case 7:
            printf("%2d de julho de %d", dia, ano);
            break;
            
        case 8:
            printf("%2d de agosto de %d", dia, ano);
            break;
            
        case 9:
            printf("%2d de setembro de %d", dia, ano);
            break;
            
        case 10:
            printf("%2d de outubro de %d", dia, ano);
            break;
            
        case 11:
            printf("%2d de novembro de %d", dia, ano);
            break;
            
        case 12:
            printf("%2d de dezembro de %d", dia, ano);
            break;
        
    }
    
    
    return 0;
}