#include <stdio.h>
#include <stdlib.h>


int main()
{
    int opcao;
    float preco;
    
    printf("Digite o valor do produto: ");
    scanf("%f", &preco);
    system("clear");
    
    printf("Formas de Pagamento:\n");
    printf("1 - À vista (Dinheiro ou Cheque)\n");
    printf("2 - À vista (Cartão)\n");
    printf("3 - Cartão 2x\n");
    printf("4 - Cartão 3x\n");
    printf("Digite a opção correspondente: ");
    scanf("%d", &opcao);
    system("clear");


    switch(opcao){
        
        case 1:
            preco *= 0.9;
            printf("O preço final é: R$ %.2f", preco);
            break;
        
        case 2:
            preco *= 0.95;
            printf("O preço final é: R$ %.2f", preco);
            break;
            
        case 3:
            printf("O preço final é: R$ %.2f", preco);
            break;
            
        case 4:
            printf("O preço final é: R$ %.2f", preco * 1.1);
            break;
            
        default:
            printf("ERRO: OPÇÃO INVÁLIDA!!!\a");
    }
    
    return 0;
}
