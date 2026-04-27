#include <stdio.h>
#include <math.h>

double Fatorial(double);

int main(){
    
    double numero, aux = 2, cosseno = 1;
    printf("Digite o valor de X: ");
    scanf("%lf", &numero);

    for (int i = 2; i < 20; i++){

        if(i % 2 == 0)
            cosseno -= pow(numero, aux) / Fatorial(aux);
        else
            cosseno += pow(numero, aux) / Fatorial(aux);

        aux += 2;
    }

    printf("COS(X) atraves da serie: %lf", cosseno);
    printf("\nCOS(X) atraves da funcao: %lf", cos(numero));
    printf("\nDiferenca entre a serie e a funcao: %lf", cosseno - cos(numero));
    return 0;
}

double Fatorial(double fator){
    double fatorial = 1;
    for(double i = 2; i<=fator; i++){
        fatorial *= i;
    }
    return fatorial;
}