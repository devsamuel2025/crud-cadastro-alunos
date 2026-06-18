#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct aluno {
    char nome[50];
    int matricula;
    float nota;
};

// CREATE CADASTRAR
 void cadastrar(struct aluno alunos[], int *total) {
    if (*total >= 50) {
        printf("\nLIMITE DE 50 ALUNOS ATINGIDO!\n");
        return ;
    }

    printf("\nDigite o nome do aluno: ");
    fgets(alunos[*total].nome, 50, stdin);
    getchar();
    alunos[*total].nome[strcspn(alunos[*total].nome, "\n")] = '\0';
    printf("\nDigite o número da matricula: ");
    scanf("%d", &alunos[*total].matricula);
    printf("\nDigite a nota: ");
    scanf("%f", &alunos[*total].nota);
    (*total)++;

    }

// READ LISTAR
void listar(struct aluno alunos[], int total) {
    for(int i = 0; i < total; i++) {
        printf("NOME:%s \nMATRICULA:%d \nNOTA:%.2f\n", alunos[i].nome, alunos[i].matricula, alunos[i].nota);
        printf("------------------\n");
    }
}

//UPDATE EDITAR
void editar(struct aluno alunos[], int total) {
    int matriculaEditar;
    int encontrado = 0;
    printf("Digite o numero da matricula: ");
    scanf("%d", &matriculaEditar);
    getchar();

    for (int i = 0; i < total; i++){
        if (alunos[i].matricula == matriculaEditar){
            printf("\nNovo nome: ");
            fgets(alunos[i].nome, 50, stdin);
            alunos[i].nome[strcspn(alunos[i].nome, "\n")] = '\0';
            printf("\nNova matricula: ");
            scanf("%d", &alunos[i].matricula);
            printf("\nNova nota: ");
            scanf("%f", &alunos[i].nota);
            encontrado = 1;
            printf("\n----CADASTRO EDITADO COM SUCESSO----\n");
        }
    }

    if (encontrado == 0) {
        printf("------NÚMERO NÃO ENCONTRADO------");
    }
}

// READ BUSCAR
void buscar(struct aluno alunos[], int total) {
    int matriculaBuscada;
    int encontrado = 0;
    printf("Digite o numero da matricula: ");
    scanf("%d", &matriculaBuscada);

    for (int i = 0; i < total; i++) {
        if (alunos[i].matricula == matriculaBuscada) {
            printf("NOME:%s \nMATRICULA:%d \nNOTA:%.2f\n", alunos[i].nome, alunos[i].matricula, alunos[i].nota);
            encontrado = 1;
        }
    }

    if (encontrado == 0) {
        printf("------NÚMERO NÃO ENCONTRADO------");
    }
}

// DELETE REMOVER
void remover(struct aluno alunos[], int *total) {
    int matriculaRemover;
    int encontrado = 0;
    printf("Digite o número da matricula que deseja remover: ");
    scanf("%d", &matriculaRemover);

    for (int i = 0; i < *total; i++) {
        if (alunos[i].matricula == matriculaRemover){
            alunos[i] = alunos[*total-1];
            (*total)--;
            encontrado = 1;
            printf("\n-----CADASTRO REMOVIDO COM SUCESSO-----\n");
        }
    }

    if (encontrado == 0) {
        printf("------NÚMERO NÃO ENCONTRADO------");
    }
}


int main() {
    system("chcp 65001 < nul");
    setbuf(stdout, NULL);

    struct aluno alunos[50];
    int total = 0;
    int opcao = -1;


    while (opcao != 0) {
        printf("\n======= SISTEMA DE ALUNOS =======\n");
        printf("1. Cadastrar aluno\n");
        printf("2. Listar alunos\n");
        printf("3. Buscar aluno\n");
        printf("4. Editar aluno\n");
        printf("5. Remover aluno\n");
        printf("0. Sair\n");
        printf("Digite uma opção: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:
                cadastrar(alunos, &total);
                printf("\nALUNO CADASTRADO COM SUCESSO!!!\n");
                break;
            case 2:
                printf("\n-----LISTA DE ALUNOS-----\n");
                listar(alunos, total);
                break;
            case 3:
                printf("\n-----DADOS DA MATRICULA-----\n");
                buscar(alunos, total);
                break;
            case 4:
                editar(alunos, total);
                break;
            case 5:
                remover(alunos, &total);
                break;
            case 0:
                printf("\n-----Voce saiu do MENU-----\n");
                break;
        }
    }

    return 0;
}
