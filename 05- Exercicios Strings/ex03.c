// Faça um programa que conte o número de 1’s que aparecem em um string. Exemplo: “0011001” -> 3

#include <stdio.h>
#include <string.h>


int main(){
    
    char numero[100] = "0111011";
    int i = 0, size, qntd = 0;

    size = strlen(numero);
    for (i; i < size; i++){
       
        if(numero[i] == '1'){
            qntd++;
        }

    }

    printf("O numero 1 aparece %d vezes", qntd);

    return 0;
}

