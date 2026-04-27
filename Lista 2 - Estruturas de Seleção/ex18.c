#include <stdio.h>
#include <stdlib.h>

int main()
{
    int dia, categoria;
    float preco, total;
    
    printf("Dia da semana:\n");
    printf("Segunda, terça ou quinta - 1\n");
    printf("Quarta, sexta, sábado ou domingo - 2\n");
    printf("Digite o n° correspondente: ");
    scanf("%d", &dia);
    system("clear");
    
    printf("Digite o preço do filme: ");
    scanf("%f", &preco);
    system("clear");
    
    printf("Qual a categoria do filme?\n");
    printf("Comum - 0\n");
    printf("Lançamento - 1\n");
    printf("Digite o n° correspondente: ");
    scanf("%d", &categoria);
    system("clear");
    
    
    
    switch(dia){
        case 1:
            if(categoria){
                total = (preco * 0.6) + (preco * 0.15) ;
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
            
            else{
                total = preco * 0.6;
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }


        case 2:
            if(categoria){
                total = preco * 1.15;
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
            
            else{
                total = preco;
                printf("O valor a ser pago é: R$ %.2f", total);
                break;
            }
        
    }
    
    
    return 0;
}
