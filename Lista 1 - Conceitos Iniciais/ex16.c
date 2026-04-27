#include <stdio.h>


int main(){

    int data, dia, mes, ano, dataalt;

    printf("Digite uma data: ");
    scanf("%d", &data);
    
    dia = data/10000;
    mes = (data%10000) / 100;
    ano = (data%10000) % 100;
    
    dataalt = (mes *10000) + (dia * 100) + ano;
    
    printf("Dia: %02d\n", dia);
    printf("Mês: %02d\n", mes);
    printf("Ano: %02d\n", ano);
    
    
    printf("mmddaa: %06d", dataalt);

return 0;
}