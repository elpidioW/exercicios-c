#include <stdio.h>

int main(){
    
    int t1, t2, aux, qtdtermos;
    printf("Digite a quantidade de termos: ");
    scanf("%d", &qtdtermos);

    printf("Digite o 1 e o 2 termo: ");
    scanf("%d %d", &t1, &t2);

    for(int i = 3; i<= qtdtermos; i++){

        if(i % 2 == 0){
            aux = t2 + t1;
            t1 = t2;
            t2 = aux;
            printf(" %d,", aux);
        }

        else{
            aux = t2 - t1;
            t1 = t2;
            t2 = aux;
            printf(" %d,", aux);
        }

    }
    return 0;
}