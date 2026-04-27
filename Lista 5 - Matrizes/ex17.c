#include <stdio.h>

#define LIN 10
#define COL 8

int ContaRepeticao(int [][COL], int);
int Verifica(int [][COL], int, int, int);


int main(){

    int A[LIN][COL], aux, qtd;

    for(int i = 0; i < LIN; i++){
        printf("Digite os elementos da %d linha da matriz: ", i+1);
        for(int j = 0; j < COL; j++){
            scanf("%d", &A[i][j]);
        }
    }
    printf("\n");

    for(int i = 0; i < LIN; i++){
        for(int j = 0; j < COL; j++){
            aux = 0;

            qtd = ContaRepeticao(A, A[i][j]);

            aux = Verifica(A, A[i][j], i, j);
            if(!(aux) && qtd >=2)
            printf("O numero %d se repete %d vezes\n", A[i][j], qtd);
        }
    }

    return 0;
}



int Verifica(int matriz[][COL], int numero, int linha, int coluna){
    for(int i = 0; i <= linha; i++){

        if(i != linha){

            for(int j = 0; j < COL; j++){
                if(matriz[i][j] == numero)
                    return 1;
            }
        }
        else{

            for(int j = 0; j < coluna; j++){
                if(matriz[i][j] == numero)
                    return 1;
            }
        }

    }
    return 0;
}



int ContaRepeticao(int matriz[][COL], int numero){

    int cont = 0;

    for(int i = 0; i < LIN; i++){
        for(int j = 0; j < COL; j++){
            if(numero == matriz[i][j])
                cont++;
        }
    }
    return cont;
}