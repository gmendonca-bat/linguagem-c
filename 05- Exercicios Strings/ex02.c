// Crie um programa que compara duas strings (não use a função strcmp)

#include <stdio.h>
#include <string.h>

int main(){

    char stringUm[100], stringDois[100];
    int i = 0, iguais = 1;

    strcpy(stringUm, "bananar");
    strcpy(stringDois, "banana");

    while(stringUm[i] != '\0' && stringDois[i] != '\0' && stringUm[i] == stringDois[i]){ // o '/0' significa o final da string
        i++;

    }

    if (stringUm[i] == '\0' && stringDois[i] == '\0') {
        printf("As duas strings %s e %s sao iguais\n", stringUm, stringDois);
    } else {
        printf("As duas strings %s e %s nao sao iguais\n", stringUm, stringDois);
    }
    

    return 0;
}