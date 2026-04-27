#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    srand(time(NULL));

    int vetor1[10], vetor2[5], qtdpar = 0, qtdimpar = 0;
    

    for(int i = 0; i< 10; i++){
        vetor1[i] = (rand() % 10) + 1;
        if(i<5)
            vetor2[i] = (rand() % 10) + 1;

        if(vetor1[i] % 2 == 0)
            qtdpar++;
        else
            qtdimpar++;
    }


    int vresultado1[qtdpar], vresultado2[qtdimpar], cont1 = 0, cont2 = 0;


    for(int i = 0; i<10; i++){
        int soma = vetor1[i] * 5;

        if(vetor1[i] % 2 == 0){
            for(int j = 0; j<5; j++){
                soma += vetor2[j];
            }

            vresultado1[cont1] = soma;
            cont1++;
        }

        else{
            for(int j = 0; j<5; j++){
                soma += vetor2[j];
            }

            vresultado2[cont2] = soma;
            cont2++;
        }

    }  

        printf("1VR: [");
        for(int i = 0; i<qtdpar; i++){
            printf("%d, ", vresultado1[i]);
        }
        printf("] \n2VR: [");
        for(int i = 0; i<qtdimpar; i++){
            printf("%d, ", vresultado2[i]);
        }
        printf("]");

    return 0;
}


