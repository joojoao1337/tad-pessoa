#include <stdio.h>
#include <string.h>
#include "pessoa.h"

void inicializarVetor(Pessoa *v, int tam) {
    for (int i = 0; i < tam; i++) {
        v[i].idade = -1;
    }
}

void inserirPessoa(Pessoa *v, int *qtdAtual, int limite) {
    if (*qtdAtual < limite) {
        printf("\n--- inserir pessoa ---\n");
        printf("nome: ");
        scanf(" %[^\n]s", v[*qtdAtual].nome);
        printf("idade: ");
        scanf("%d", &v[*qtdAtual].idade);
        printf("endereco: ");
        scanf(" %[^\n]s", v[*qtdAtual].endereco);

        (*qtdAtual)++;
        printf("inserido\n");
    } else {
        printf("\nerro: vetor cheio\n");
    }
}

void listarPessoas(Pessoa *v, int qtdAtual) {
    if (qtdAtual == 0) {
        printf("\nnenhum registro encontrado.\n");
        return;
    }
    printf("\n--- lista de Pessoas ---\n");
    for (int i = 0; i < qtdAtual; i++) {
        printf("[%d] nome: %s | idade: %d | end: %s\n", i, v[i].nome, v[i].idade, v[i].endereco);
    }
}

void editarPessoa(Pessoa *v, int qtdAtual) {
    int indice;
    if (qtdAtual == 0) {
        printf("\nnada para editar.\n");
        return;
    }
    listarPessoas(v, qtdAtual);
    printf("\ndigite o indice que deseja editar: ");
    scanf("%d", &indice);

    if (indice >= 0 && indice < qtdAtual) {
        printf("novo nome: ");
        scanf(" %[^\n]s", v[indice].nome);
        printf("nova idade: ");
        scanf("%d", &v[indice].idade);
        printf("novo endereco: ");
        scanf(" %[^\n]s", v[indice].endereco);
        printf("alterado\n");
    } else {
        printf("indice invalido\n");
    }
}

void removerPessoa(Pessoa *v, int *qtdAtual) {
    int indice;
    if (*qtdAtual == 0) {
        printf("\nnada para remover\n");
        return;
    }
    listarPessoas(v, *qtdAtual);
    printf("\ndigite o indice (ID) que deseja remover: ");
    scanf("%d", &indice);

    if (indice >= 0 && indice < *qtdAtual) {
        for (int i = indice; i < *qtdAtual - 1; i++) {
            v[i] = v[i + 1];
        }
        (*qtdAtual)--;
        printf("removido\n");
    } else {
        printf("indice invalido\n");
    }
}