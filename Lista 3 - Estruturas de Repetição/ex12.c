
#include <stdio.h>

int Fatorial(int);

int main(){
    
    int fatorial;
    float numero, total = 0.0;
    printf("Digite um numero positivo: ");
    scanf("%f", &numero);

    if(numero <= 0)
        printf("ERRO: NUMERO INVALIDO!");

    else{
        total = numero - 1;
        for(int i = 2; i <= 18; i++){
            fatorial = Fatorial(i);
            total += (numero/fatorial); 
        }
        
        printf("Resultado: %f", total);
    }

    return 0;
}

int Fatorial(int fator){
    int fatorial = 1;
    for(int i = 2; i<=fator; i++){
        fatorial *= i;
    }
    return fatorial;
}