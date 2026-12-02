#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp;
    char produto[30] = "Maconha";
    int qntd = 1;
    float preco = 5;

    fp = fopen("produto.txt", "w");
    if (fp == NULL){
        printf("Erro ao abrir o arquivo");
        exit(1);
    }

    fprintf(fp, "Produto: %s | Quantidade: %d | Valor: %.2f\n", produto, qntd, preco);

    fclose(fp);

    return 0;
}