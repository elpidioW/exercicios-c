#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#define TAM 10

void Cadastro(int[], float[]);
void Menu(int[], float[]);
void Deposito(int[], float[]);
void Saque(int[], float[]);
void Ativo(int[], float[]);

int main(){

    int codigos[TAM];
    float saldos[TAM];

    Cadastro(codigos, saldos);
    Menu(codigos, saldos);

    return 0;
}

void Menu(int codigos[], float saldos[]){

    int opcao;

    system("cls");
    printf("1. Efetuar deposito\n");
    printf("2. Efetuar saque\n");
    printf("3. Consultar o ativo bancario\n");
    printf("4. Finalizar o programa\n");
    scanf("%d", &opcao);
    system("cls");

    switch(opcao){
        case 1:
        Deposito(codigos, saldos);
        break;

        case 2:
            Saque(codigos, saldos);
        break;

        case 3:
            Ativo(codigos, saldos);
            break;

        default:
            printf("PROGRAMA ENCERRADO!\a");
            sleep(5);
    }
}


void Ativo(int codigos[], float saldos[]){
    
    float total = 0;

    for(int i = 0; i < TAM; i++){
        total += saldos[i];
    }

    printf("O ativo bancario eh: %.2f", total);
    sleep(5);
    Menu(codigos, saldos);
}

void Cadastro(int codigos[], float saldos[]){

    for(int i = 0; i < TAM; i++){
        printf("Digite o codigo da %d conta: ", i + 1);
        scanf("%d", &codigos[i]);
        printf("Digite o saldo da %d conta: ", i + 1);
        scanf("%f", &saldos[i]);
        system("cls");
    }
}

void Saque(int codigos[], float saldos[]){
    
    int codigo;
    float saque;

    printf("Digite o codigo da conta: ");
    scanf("%d", &codigo);

    printf("Digite o valor do saque: ");
    scanf("%f", &saque);

    for(int i = 0; i < TAM; i++){
        if(codigo == codigos[i]){
            if(saldos[i] >= saque){
                saldos[i] -= saque;
                printf("Saque realizado com sucesso!\n");
                printf("O saldo atual eh: %2.f", saldos[i]);
                sleep(5);
                Menu(codigos, saldos);
                return;
            }
            else{
                printf("Saldo insuficiente");
                sleep(5);
                Menu(codigos, saldos);
                return;
            }

        }
        
    }
        
    printf("Conta não encontrada!\a");
    sleep(5);
    Menu(codigos, saldos);
    return;
}


void Deposito(int codigos[], float saldos[]){

    int codigo;
    float saldo;
    printf("Digite o codigo da conta: ");
    scanf("%d", &codigo);

    printf("Digite o valor a ser depositado: ");
    scanf("%f", &saldo);

    for(int i = 0; i < TAM; i++){

        if(codigo == codigos[i]){
            saldos[i] += saldo;
            printf("O saldo dessa conta agora eh: %.2f", saldos[i]);
            sleep(5);
            Menu(codigos, saldos);
            return;
        }
    }

    printf("Conta não encontrada");
    sleep(5);
    Menu(codigos, saldos);
    
    return;
}