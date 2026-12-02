#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp; // ponteiro para o arquivo 

    // abre o arquivo
    fp = fopen("texto_estrutura.txt", "w");

    // testa se não abriu
    if(fp == NULL){
        printf("Erro na abertura do arquivo\n");
        exit(1);
    }


    // Manipulaçãoes //

    // fechar o arquivo
    fclose(fp);

    return 0;

}