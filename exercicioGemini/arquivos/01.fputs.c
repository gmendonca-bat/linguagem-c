#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp;
    char frase[100] = "frase de teste!\n";
    int resultado;

    fp = fopen("frase.txt", "w");
    if(fp == NULL){
        printf("erro ao abrir o arquivo");
        exit(1);

    }


    resultado = fputs(frase, fp);
    if (resultado == EOF) {
        printf("ERRO NA GRAVAÇÃO\n");
    }


    fclose(fp);

    return 0;
}