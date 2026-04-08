#ifndef PESSOA_H   // Evita inclusão múltipla do arquivo
#define PESSOA_H

// Definição da struct Pessoa (modelo de dados)
typedef struct {
    char nome[50];        // Armazena o nome da pessoa
    int idade;            // Armazena a idade
    char endereco[100];   // Armazena o endereço
} Pessoa;

// Protótipos das funções (contrato do TAD)
// Aqui apenas declaramos, não implementamos

void inicializarVetor(Pessoa *v, int tam);
// Inicializa o vetor de pessoas

void inserirPessoa(Pessoa *v, int *qtdAtual, int limite);
// Insere uma nova pessoa no vetor

void listarPessoas(Pessoa *v, int qtdAtual);
// Lista todas as pessoas cadastradas

void editarPessoa(Pessoa *v, int qtdAtual);
// Edita os dados de uma pessoa existente

void removerPessoa(Pessoa *v, int *qtdAtual);
// Remove uma pessoa do vetor

#endif  // Fim da proteção contra múltiplas inclusões