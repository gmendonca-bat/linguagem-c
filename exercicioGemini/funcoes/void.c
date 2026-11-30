#include <stdio.h>

//funcoes que tem como paramentro void, são aquelas que nao retornam nada
void exibirPontilhado(void);
void saudar(void); 

int main(){

    exibirPontilhado();
    saudar();
    exibirPontilhado();

} 

void exibirPontilhado(void){
    printf("---------------------\n");
}
void saudar(void){
    printf("Boas Vindas!\n");
}