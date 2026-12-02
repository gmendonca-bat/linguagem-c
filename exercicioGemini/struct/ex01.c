#include <stdio.h>
#include <string.h>

struct sProduto {
    int codigo;
    float preco;
    char nome[30];
};

int main(){

    struct sProduto produto;

    produto.codigo = 14;
    produto.preco = 50.42;
    strcpy(produto.nome, "Castanha (1kg)");
  
    printf("Códido: %d | Produto: %s | Preco: %f", produto.codigo, produto.nome, produto.preco);
    return 0;
}