#include <stdio.h>
#include <stdlib.h>


int main(){
    FILE *fp;
    int qntdAlunos = 0;

    fp = fopen("Presenca.txt","w");
    if(fp == NULL){
        printf("erro ao abrir o arquivo");
        exit(1);
    }


    printf("Quantos alunos possui? ");
    scanf("%d", &qntdAlunos);
    
    fprintf(fp, "%d", qntdAlunos);

    fclose(fp);


    fp = fopen("Presenca.txt","r");

    if(fp == NULL){
        printf("Erro ao abrir o arquivo");
        exit(1);
    }
    
    fscanf(fp, "%d", &qntdAlunos);

    fclose(fp);
    printf("Oficina registrada com sucesso!\nParticipantes: %d alunos.", qntdAlunos);

    return 0;
}