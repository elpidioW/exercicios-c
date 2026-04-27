#include <stdio.h>
#include <stdlib.h>

int Confere(int [][2], int, int);

int main(){

    int matriz[100][2] = {0}, encerra = 0, cont = 0;

    do{
        system("cls");
        printf("Digite o numero do empregado: ");
        scanf("%d", &matriz[cont][0]);

        printf("Digite o numero de meses desses empregado: ");
        scanf("%d", &matriz[cont][1]);

        cont++;

        system("cls");
        printf("0 - Nao\n");
        printf("Qualquer Numero - Sim\n");
        
        printf("Deseja digitar mais informacoes?\n");
        scanf("%d", &encerra);
    }while(encerra);
    

    int ult = matriz[0][1], pen = matriz[0][1], atp = matriz[0][1];


    for(int i = 1; i < cont; i++){
        if(matriz[i][1] < ult){
            atp = pen;
            pen = ult;
            ult = matriz[i][1];
        }
        else if(matriz[i][1] < pen){
            atp = pen;
            pen = matriz[i][1];
            }
            else if(matriz[i][1] < atp){
                atp = matriz[i][1];
                }

    }

    system("cls");
    printf("Os empregados mais recentes sao:\n");
    printf("%d | %d meses\n", Confere(matriz, ult, cont), ult);
    printf("%d | %d meses\n", Confere(matriz, pen, cont), pen);
    printf("%d | %d meses\n", Confere(matriz, atp, cont), atp);
    return 0;
}

int Confere(int matriz[][2], int numero, int tamanho){
    for(int i = 0; i < tamanho; i++){
        if(numero == matriz[i][1])
            return matriz[i][0];
    }
}