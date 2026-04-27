#include <stdio.h>
#include <stdlib.h>

#define PDT 10
#define CLI 3
#define MES 12

void Vendas(double matriz[][CLI][MES]);
void VendasTotalJulho(double matriz[][CLI][MES]);
void VendasPdt3Marco(double matriz[][CLI][MES]);
void TotalVendasProd(double matriz[][CLI][MES]);
void TotalVendasProdMes(double matriz[][CLI][MES]);
void TotalVendasCliente(double matriz[][CLI][MES]);

int main(){

    double matriz[PDT][CLI][MES] = {0};

    Vendas(matriz);
    system("cls");

    VendasTotalJulho(matriz);
    VendasPdt3Marco(matriz);
    TotalVendasProd(matriz);
    TotalVendasProdMes(matriz);
    TotalVendasCliente(matriz);

    return 0;
}

void Vendas(double matriz[][CLI][MES]){
    int qtd, produto, cliente, mes;
    float valor;

    printf("Digite a quantidade de vendas a serem realizadas: ");
    scanf("%d", &qtd);

    for(int i = 0; i < qtd; i++){
        printf("Digite o numero do produto, do cliente, do mes da venda e o valor da venda %d: ", i+1);
        scanf("%d %d %d %f", &produto, &cliente, &mes, &valor);

        matriz[produto-1][cliente-1][mes-1] = valor;
    }
}

void VendasTotalJulho(double matriz[][CLI][MES]){
    float total = 0;
    for(int i = 0; i < PDT; i++){
        for(int j = 0; j < CLI; j++){
            total += matriz[i][j][6];
        }
    }

    printf("\nO total vendido em julho foi: %.2f\n\n", total);
}

void VendasPdt3Marco(double matriz[][CLI][MES]){
    int aux = 0;
    for(int i = 0; i < CLI; i++){
        if(matriz[2][i][2] != 0)
            aux++;
    }
    printf("Quantidade de vendas do produto 3 em marco: %d\n\n", aux);
}

void TotalVendasProd(double matriz[][CLI][MES]){
    int aux;
    for(int i = 0; i < PDT; i++){
        aux = 0;
        for(int j = 0; j < CLI; j++){
            for(int k = 0; k < MES; k++){

                if(matriz[i][j][k] != 0)
                    aux++;
            }
        }
        
        printf("Quantidade de vendas do produto %d: %d\n", i+1, aux);
    }
    printf("\n");
}

void TotalVendasProdMes(double matriz[][CLI][MES]){
    int aux = 0;
    for(int i = 0; i < PDT; i++){
        for(int j = 0; j < MES; j++){
            aux = 0;
            for(int k = 0; k < CLI; k++){
                if(matriz[i][k][j] != 0)
                    aux++;
            }

            if(aux)
                printf("Quantidade de vendas do produto %d no mes %d : %d\n", i+1, j+1, aux);
        }
        
    }
    printf("\n");

}

void TotalVendasCliente(double matriz[][CLI][MES]){
    float total;
    for(int i = 0; i < CLI; i++){
        total = 0;
        for(int j = 0; j < PDT; j++){
            for(int k = 0; k < 12; k++){
                total += matriz[j][i][k];
            }  
        }

        printf("O total vendido pro cliente %d foi: R$ %.2f\n", i+1, total);
    }
}