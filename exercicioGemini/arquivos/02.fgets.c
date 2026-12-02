#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char linha[100];
    char *resultado;

    fp = fopen("frase.txt", "r");
    if (fp == NULL) {
        printf("Nao conseguiu abrir frase.txt\n");
        exit(1);
    }

    resultado = fgets(linha, sizeof(linha), fp);
    if (resultado == NULL) {
        printf("fgets retornou NULL (arquivo vazio ou erro)\n");
    } else {
        printf("conteudo lido: %s", linha);
    }

    fclose(fp);
    return 0;
}