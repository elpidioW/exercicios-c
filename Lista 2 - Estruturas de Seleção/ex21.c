#include <stdio.h>
#include <stdlib.h>


int main()
{   
    int ident;
    float n1, n2, n3, ex, mf;
    
    printf("Digite o n de identificação do aluno: ");
    scanf("%d", &ident);
    
    printf("Digite a nota da 1º avaliação: ");
    scanf("%f", &n1);
    printf("Digite a nota da 2º avaliação: ");
    scanf("%f", &n2);
    printf("Digite a nota da 3º avaliação: ");
    scanf("%f", &n3);
    printf("Digite a nota da média dos exercícios: ");
    scanf("%f", &ex);
    system("clear");
    
    
    mf = (n1 + (n2 * 2) + (n3 * 3) + ex) / 7;
    
    
    printf("Número de identificação do Aluno: %d\n", ident);
    printf("Nota da avaliação 1: %.2f\n", n1);
    printf("Nota da avaliação 2: %.2f\n", n2);
    printf("Nota da avaliação 3: %.2f\n", n3);
    printf("Média dos exercícios: %.2f\n", ex);
    printf("Média de aproveitamento: %.2f\n", mf);
    
    if(mf >= 9 && mf <= 10)
        printf("Conceito: A \nAPROVADO");
    if(mf >= 7.5 && mf < 9)
        printf("Conceito: B \nAPROVADO");
    if(mf >= 6 && mf < 7.5)
        printf("Conceito: C \nAPROVADO");
    if(mf >= 4 && mf < 6)
        printf("Conceito: D \nREPROVADO");
    if(mf < 4)
        printf("Conceito: E \nREPROVADO");
   
    
    return 0;
}