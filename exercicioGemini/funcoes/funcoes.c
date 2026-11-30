#include <stdio.h>

int triplicar(int x){
   int resultado = x * 3;
   return resultado;
}

int main(){
    int numero;
   
    printf("Digite um número a ser tiplicado: ");
    scanf("%d", &numero);

    int resposta = triplicar(numero);
    printf("O triplo de %d é %d", numero, resposta);
    
    return 0;
}