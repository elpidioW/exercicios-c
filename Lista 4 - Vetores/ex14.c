#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(){
    
    srand(time(NULL));
    int v1[10], v2[10], v3[20];

    for(int i = 0; i<10; i++){
        printf("Digite o %d elemento do 1 vetor: ", i+1);
        scanf("%d", &v1[i]);
    }

    for(int i = 0; i<10; i++){
        printf("Digite o %d elemento do 2 vetor: ", i+1);
        scanf("%d", &v2[i]);
    }

    int aux = 0, j = 0, k = 0;

    while(aux < 20){

        if(aux % 2 == 0){
            v3[aux] = v1[j];
            j++;
        }
        else{
            v3[aux] = v2[k];
            k++;
        }

    aux++;

    }   


    for(int i = 0; i < 20; i++){
        printf("%d ", v3[i]);
    }


    return 0;
}