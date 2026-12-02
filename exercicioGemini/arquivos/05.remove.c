#include <stdio.h>
#include <stdlib.h>


int main(){

    FILE *fp;
    char linha[50] = "Testee\n";
    

    fp = fopen("temporario.txt","w");
    if (fp == NULL){
        printf("Erro ao abrir o arquivo");
        exit(1);
    }

    fputs(linha, fp);
    

    fclose(fp);

    if(remove("temporario.txt") == 0){ //dentro da condicção ele ja chama a funcao
        printf("Arquivo removido com sucesso");
    }else{
        printf("Erro ao remover arquivo");
    }


    return 0;
}