#ifndef PESSOA_H
#define PESSOA_H

typedef struct {
    char nome[50];
    int idade;
    char endereco[100];
} Pessoa;

void inicializarVetor(Pessoa *v, int tam);
void inserirPessoa(Pessoa *v, int *qtdAtual, int limite);
void listarPessoas(Pessoa *v, int qtdAtual);
void editarPessoa(Pessoa *v, int qtdAtual);
void removerPessoa(Pessoa *v, int *qtdAtual);

#endif