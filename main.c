#include <stdio.h>     // Entrada e saída
#include "pessoa.h"   // Usa as funções do TAD

#define MAX 10        // Define o tamanho máximo do vetor

int main() {

    // Declara o vetor de pessoas
    Pessoa vetor[MAX];

    int quantidade = 0;  // Controla quantas pessoas estão cadastradas
    int opcao;           // Guarda a opção do usuário

    // Loop principal do programa (menu)
    do {

        // Exibe o menu
        printf("\n1. inserir\n2. listar\n3. editar\n4. remover\n0. sair\nescolha: ");
        scanf("%d", &opcao);

        // Executa a opção escolhida
        switch(opcao) {

            case 1:
                inserirPessoa(vetor, &quantidade, MAX);
                break;

            case 2:
                listarPessoas(vetor, quantidade);
                break;

            case 3:
                editarPessoa(vetor, quantidade);
                break;

            case 4:
                removerPessoa(vetor, &quantidade);
                break;
        }

    } while(opcao != 0);  // Repete até o usuário escolher sair

    return 0;  // Finaliza o programa
}