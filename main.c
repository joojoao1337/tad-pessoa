#include <stdio.h>
#include "pessoa.h"

#define MAX 10

int main() {
    Pessoa vetor[MAX];
    int quantidade = 0;
    int opcao;

    do {
        printf("\n1. inserir\n2. listar\n3. editar\n4. remover\n0. sair\nescolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: inserirPessoa(vetor, &quantidade, MAX); break;
            case 2: listarPessoas(vetor, quantidade); break;
            case 3: editarPessoa(vetor, quantidade); break;
            case 4: removerPessoa(vetor, &quantidade); break;
        }
    } while(opcao != 0);

    return 0;
}