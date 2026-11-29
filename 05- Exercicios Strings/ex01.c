// Faça um programa que leia um nome e imprima as 4 primeiras letras do nome (caso haja).

#include <stdio.h>
#include <string.h>

int main(){
    char nome[100];
    int size;

    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin); // funciona como um scanf na biblioteca string.h
    size = strlen(nome);

    if (size >= 4){
        for (int i = 0; i < 4; i++){
        printf("%c",nome[i]);

        }
    } else{
        printf("Seu nome nao possui pelo menos 4 caracteres");
    
    }



    return 0;
}

