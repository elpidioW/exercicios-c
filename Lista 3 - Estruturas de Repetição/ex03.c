#include <stdio.h>

int main(){
    int qtdmeses = 0;
    float salcarlos, poupcarlos = 0, rendajoao = 0;

    printf("Digite o valor do salario de Carlos: ");
    scanf("%f", &salcarlos);

    float saljoao = salcarlos / 3;


    do{
        qtdmeses++;
        poupcarlos += salcarlos;
        rendajoao += saljoao;

        poupcarlos += (poupcarlos * 0.02);
        rendajoao += (rendajoao * 0.05);

    }while(rendajoao < poupcarlos);

    printf("O valor de joao demorara %d meses para ultrapassa o valor de carlos", qtdmeses);
    
    return 0;
}