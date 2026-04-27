#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 24

void Menu(int[], int[]);
void ImprimeAssentos(int[]);
int ChecaAssentos(int []);


int main(){

    int janela[TAM], corredor[TAM];
    srand(time(NULL));

    for(int i = 0; i < TAM; i++){
        janela[i] = rand() % 2;
        corredor[i] = rand() % 2;
    }

    Menu(janela, corredor);

    return 0;
}



void Menu(int janela[], int corredor[]){
    int opcao;
    printf("1 - Janela\n");
    printf("2 - Corredor\n");
    printf("Digite a opcao desejada: ");
    scanf("%d", &opcao);

    switch(opcao){
        case 1:
            if(ChecaAssentos(janela)){
                ImprimeAssentos(janela);
            }
            else if(ChecaAssentos(corredor)){
                printf("Assentos na janela esgotados!");
                }
                else{
                    printf("Onibus completamente cheio!\n");
                }
            break;


        case 2:
            if(ChecaAssentos(corredor)){
                ImprimeAssentos(corredor);
            }
            else if(ChecaAssentos(janela)){
                printf("Assentos no corredor esgotados!");
                }
                else{
                    printf("Onibus completamente cheio!\n");
                }
            break;
    }

}


int ChecaAssentos(int assentos[]){

    for(int i = 0; i < TAM; i++){
        if(assentos[i] == 0)
            return 1;
    }

    return 0;
}


void ImprimeAssentos(int local[]){
    printf("Assentos disponiveis : [");
    for(int i = 0; i < TAM; i++){
            if(local[i] == 0)
                printf("%d, ", i+1);
        }
    printf("]");

}