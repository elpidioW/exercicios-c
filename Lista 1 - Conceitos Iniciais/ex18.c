#include <stdio.h>


int main(){

    float min, qlw, precoqlw, total, totaldesc;
    
    printf("Digite o valor do salario minimo: ");
    scanf("%f", &min);
    
    printf("Digite a quantidade de quilowatts gasta pela residência: ");
    scanf("%f", &qlw);
    
    precoqlw = min/700;
    
    printf("Cada quilowatt custa RS: %.2f\n", precoqlw);
    printf("O valor a ser pago eh: %.2f\n", precoqlw * qlw);
    printf("O valor com desconto de 10% é: %.2f", (precoqlw * qlw)*0.9);


return 0;
}