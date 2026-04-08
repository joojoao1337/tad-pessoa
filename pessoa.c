#include <stdio.h>    // Entrada e saída (printf, scanf)
#include <string.h>   // Manipulação de strings
#include "pessoa.h"   // Inclui o "contrato" do TAD

// Função para inicializar o vetor
void inicializarVetor(Pessoa *v, int tam) {
    // Percorre todo o vetor
    for (int i = 0; i < tam; i++) {
        v[i].idade = -1;  
        // Define idade como -1 para indicar posição "vazia"
    }
}

// Função para inserir uma nova pessoa
void inserirPessoa(Pessoa *v, int *qtdAtual, int limite) {

    // Verifica se ainda há espaço no vetor
    if (*qtdAtual < limite) {

        printf("\n--- inserir pessoa ---\n");

        // Lê o nome (aceita espaços)
        printf("nome: ");
        scanf(" %[^\n]s", v[*qtdAtual].nome);

        // Lê a idade
        printf("idade: ");
        scanf("%d", &v[*qtdAtual].idade);

        // Lê o endereço
        printf("endereco: ");
        scanf(" %[^\n]s", v[*qtdAtual].endereco);

        // Incrementa a quantidade atual de pessoas
        (*qtdAtual)++;

        printf("inserido\n");

    } else {
        // Caso o vetor esteja cheio
        printf("\nerro: vetor cheio\n");
    }
}

// Função para listar todas as pessoas
void listarPessoas(Pessoa *v, int qtdAtual) {

    // Verifica se há pessoas cadastradas
    if (qtdAtual == 0) {
        printf("\nnenhum registro encontrado.\n");
        return;
    }

    printf("\n--- lista de Pessoas ---\n");

    // Percorre o vetor e mostra os dados
    for (int i = 0; i < qtdAtual; i++) {
        printf("[%d] nome: %s | idade: %d | end: %s\n",
               i, v[i].nome, v[i].idade, v[i].endereco);
    }
}

// Função para editar uma pessoa
void editarPessoa(Pessoa *v, int qtdAtual) {

    int indice;

    // Verifica se há pessoas para editar
    if (qtdAtual == 0) {
        printf("\nnada para editar.\n");
        return;
    }

    // Mostra a lista antes de editar
    listarPessoas(v, qtdAtual);

    printf("\ndigite o indice que deseja editar: ");
    scanf("%d", &indice);

    // Validação do índice
    if (indice >= 0 && indice < qtdAtual) {

        // Atualiza os dados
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

// Função para remover uma pessoa
void removerPessoa(Pessoa *v, int *qtdAtual) {

    int indice;

    // Verifica se há pessoas para remover
    if (*qtdAtual == 0) {
        printf("\nnada para remover\n");
        return;
    }

    // Mostra a lista
    listarPessoas(v, *qtdAtual);

    printf("\ndigite o indice (ID) que deseja remover: ");
    scanf("%d", &indice);

    // Validação do índice
    if (indice >= 0 && indice < *qtdAtual) {

        // Desloca os elementos para "fechar o buraco"
        for (int i = indice; i < *qtdAtual - 1; i++) {
            v[i] = v[i + 1];
        }

        // Diminui a quantidade
        (*qtdAtual)--;

        printf("removido\n");

    } else {
        printf("indice invalido\n");
    }
}