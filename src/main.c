#include <stdio.h>
#include "../include/produtos.h"
#include "../include/clientes.h"
#include "../include/pedidos.h"
#include "../include/contato.h"
#include "../include/sobre.h"

// ============================================
// SISTEMA: CONFEITARIA UNIDOCES
// DESCRIÇÃO: Menu principal do sistema
// RESPONSÁVEL: Victória Caroline de Oliveira RA: 2223109861
// ============================================

int main() {
    int opcao;

    // Loop principal do sistema (menu interativo)
    while (1) {
        printf("\n=================================\n");
        printf("   CONFEITARIA UNIDOCES \n");
        printf("=================================\n");
        printf("1 - Ver Cardapio\n");
        printf("2 - Clientes\n");
        printf("3 - Carrinho / Pedidos\n");
        printf("4 - Contato\n");
        printf("5 - Sobre a empresa\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        // Estrutura de decisão para navegação
        switch (opcao) {
            case 1:
                menuProdutos(); // chama o módulo de produtos
                break;

            case 2:
                menuClientes(); // chama o módulo de clientes
                break;

            case 3:
                menuPedidos(); // chama o carrinho/pedidos
                break;

            case 4:
                menuContato(); // chama contato
                break;

            case 5:
                menuSobre(); // informações da empresa
                break;

            case 0:
                printf("\nEncerrando o sistema...\n");
                return 0;

            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }
    }

    return 0;
}