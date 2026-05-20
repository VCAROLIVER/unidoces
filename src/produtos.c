#include <stdio.h>
#include "../include/produtos.h"
#include "../include/pedidos.h"

// ============================================
// VETORES DE PRODUTOS
// ============================================

// Nomes dos produtos
char produtos[3][50] = {
    "Bolo de chocolate",
    "Cupcake",
    "Brigadeiro"
};

// Preços dos produtos
float precos[3] = {30.0, 10.0, 5.0};

// ============================================
// FUNÇÃO: MENU DE PRODUTOS (CARDÁPIO)
// ============================================
void menuProdutos() {
    int opcao;

    while (1) {
        printf("\n=== CARDAPIO ===\n");

        // Exibe produtos usando estrutura de repetição (for)
        for (int i = 0; i < 3; i++) {
            printf("%d - %s - R$ %.2f\n", i + 1, produtos[i], precos[i]);
        }

        printf("0 - Voltar ao menu principal\n");
        printf("Escolha um produto: ");
        scanf("%d", &opcao);

        // Estrutura de decisão
        if (opcao >= 1 && opcao <= 3) {

            // Adiciona produto ao carrinho
            adicionarAoCarrinho(produtos[opcao - 1], precos[opcao - 1]);

        } else if (opcao == 0) {
            printf("\nVoltando ao menu principal...\n");
            return;

        } else {
            printf("\nOpcao invalida! Tente novamente.\n");
        }
    }
}