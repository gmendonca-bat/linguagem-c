// Faça um programa que receba uma palavra e a imprima de trás para frente.

#include <stdio.h>
#include <string.h>

int main(){

    char palavra[100] = "Gabriel", palavraNova[100];
    int i = 0, size = 0;

    size = strlen(palavra);

    for (i; i < size; i++){
        palavraNova[i] = palavra[(size - 1) - i]; // i = 0 → 7 - 1 - 0 = 6 ('l')

    }
    

    printf("Palavra ao contrario %s", palavraNova);
    return 0;
}