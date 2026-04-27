#include <stdio.h>
#include <stdlib.h>


int main()
{

    float vhextra = 10, smin = 788, sbrt, sliq, tthextra, descinss = 0, descrenda = 0, desctt = 0;
    int qtdhextra, matricula;
    
    printf("Digite o nº da matricula: ");
    scanf("%d", &matricula);
    printf("Digite a quantidade de horas-extras: ");
    scanf("%d", &qtdhextra);
    
    
    tthextra = qtdhextra * vhextra;
    sbrt = 3 * smin + tthextra;
    
    
    if (sbrt > 1500)
        descinss = sbrt * 0.12;
    if (sbrt > 2000)
        descrenda = sbrt * 0.20;
    
    
    desctt = descinss + descrenda;
    sliq = sbrt - desctt;
    
    printf("O salário após as deduções é: %.2f", sliq);
    
    return 0;
}