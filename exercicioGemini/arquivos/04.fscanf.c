#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char produto[30];
    int qntd;
    float preco;

    fp = fopen("produto.txt", "r");
    if (fp == NULL) {
        printf("Arquivo nao aberto\n");
        exit(1);
    }

    fscanf(fp, "Produto: %29s | Quantidade: %d | Valor: %f", produto, &qntd, &preco);
    printf("Lido -> Produto: %s | Quantidade: %d | Valor: %.2f\n", produto, qntd, preco);

    fclose(fp);
    return 0;
}

