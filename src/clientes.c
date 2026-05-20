#include <stdio.h>
#include <string.h>
#include "../include/clientes.h"

// ============================================
// VETORES DE CLIENTES
// ============================================
char clientes[10][50];
int totalClientes = 0;

// ============================================
// CADASTRAR CLIENTE
// ============================================
void cadastrarCliente() {
    if (totalClientes >= 10) {
        printf("\nLimite de clientes atingido!\n");
        return;
    }

    printf("\nDigite o nome do cliente: ");
    getchar();
    fgets(clientes[totalClientes], 50, stdin);

    clientes[totalClientes][strcspn(clientes[totalClientes], "\n")] = 0;

    totalClientes++;

    printf("\nCliente cadastrado com sucesso!\n");
}

// ============================================
// LISTAR CLIENTES
// ============================================
void listarClientes() {
    if (totalClientes == 0) {
        printf("\nNenhum cliente cadastrado.\n");
        return;
    }

    printf("\n=== LISTA DE CLIENTES ===\n");

    for (int i = 0; i < totalClientes; i++) {
        printf("%d - %s\n", i + 1, clientes[i]);
    }
}

// ============================================
// MENU CLIENTES
// ============================================
void menuClientes() {
    int opcao;

    while (1) {
        printf("\n=== CLIENTES ===\n");
        printf("1 - Cadastrar cliente\n");
        printf("2 - Listar clientes\n");
        printf("0 - Voltar\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarCliente();
                break;
            case 2:
                listarClientes();
                break;
            case 0:
                return;
            default:
                printf("\nOpcao invalida!\n");
        }
    }
}