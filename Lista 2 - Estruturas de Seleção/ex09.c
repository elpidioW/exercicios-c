#include <stdio.h>


int main()
{
    
    float compra, venda;
    printf("Digite o valor da compra: ");
    scanf("%f", &compra);
   
    if(compra > 0 && compra < 10){
        venda = compra * 1.7;
        printf("O valor da venda é %.2f", venda);
    }
    
    else if(compra >= 10 && compra < 30){
        venda = compra * 1.5;
        printf("O valor da venda é %.2f", venda);
    }
        
    else if(compra >= 30 && compra < 50){
        venda = compra * 1.4;
        printf("O valor da venda é %.2f", venda);
    }
        
    else if(compra >= 50){
        venda = compra * 1.3;
        printf("O valor da venda é R$ %.2f", venda);
    }
        
    else 
        printf("ERRO: VALOR INVÁLIDO");
    
    return 0;
}