#include <stdio.h>

float triplicar(float x); // prototipo de uma funcao

int main(){
    float numero = 5.50;
    float resultado = triplicar(numero);

    printf("O triplo de %.2f é %.2f", numero, resultado);

    return 0;
}

float triplicar(float x){ // definimos ela depois de ja ter a chamado.
    return x * 3;
}