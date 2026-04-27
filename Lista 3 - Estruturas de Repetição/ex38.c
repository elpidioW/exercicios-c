#include <stdio.h>
int VerificaDigito(int [], int);

int main(){
    
    int vcpf[11], v1, v2;
    printf("Digite o cpf completo (Apenas numeros - Separados por espaco): ");
    for(int i = 0; i<11; i++){
        scanf("%d", &vcpf[i]);
    }

    v1 = VerificaDigito(vcpf, 9);
    v2 = VerificaDigito(vcpf, 10);
    
    if(v1 == vcpf[9] && v2 == vcpf[10])
        printf("O cpf eh valido!");
    else
        printf("O cpf nao eh valido!");
    return 0;
}

int VerificaDigito(int vcpf[], int digitos){
    int aux = 2, somadigitos = 0;

    for(int i = digitos - 1; i>= 0; i--){
        somadigitos += vcpf[i] * aux;
        aux++;
    }

    if(somadigitos % 11 < 2)
        return 0;
    else
       return (11 - somadigitos % 11);

}