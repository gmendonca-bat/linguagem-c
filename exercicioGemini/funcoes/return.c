#include <stdio.h>

int ehPar(int x){
    if (x % 2 == 0){
        return 1;
    }else{
        return 0;
    }
}

int main(){
    int numero;

    printf("Digite um número: ");
    scanf("%d", &numero);

    if(ehPar(numero)){ // já retorna 1
        printf("O número %d é par!", numero);
    }else{
        printf("O número %d é ímpar!", numero);
    }

    return 0;
}