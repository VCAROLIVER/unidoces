#include <stdio.h>
#include <string.h>
#include "../include/pedidos.h"

// ============================================
// VETORES DO CARRINHO
// ============================================

// Armazena os produtos escolhidos (nomes)
char carrinho[10][50];

// Armazena os preços dos produtos
float precosCarrinho[10];

// Controle de quantidade de itens no carrinho
int totalItens = 0;

// ============================================
// FUNÇÃO: ADICIONAR PRODUTO AO CARRINHO
// ============================================
void adicionarAoCarrinho(char nomeProduto[], float preco) {

    // Verifica limite do carrinho
    if (totalItens >= 10) {
        printf("\nCarrinho cheio!\n");
        return;
    }

    // Copia o nome do produto para o vetor
    strcpy(carrinho[totalItens], nomeProduto);

    // Armazena o preço
    precosCarrinho[totalItens] = preco;

    totalItens++;

    printf("\nProduto adicionado ao carrinho!\n");
}

// ============================================
// FUNÇÃO: FINALIZAR PEDIDO
// ============================================
void finalizarPedido() {
    char nome[50];
    float total = 0;

    // Verifica se carrinho está vazio
    if (totalItens == 0) {
        printf("\nCarrinho vazio!\n");
        return;
    }

    printf("\n=== FINALIZAR PEDIDO ===\n");

    getchar(); // limpa buffer

    printf("Digite seu nome: ");
    fgets(nome, 50, stdin);

    // Remove \n
    nome[strcspn(nome, "\n")] = 0;

    // Calcula total
    for (int i = 0; i < totalItens; i++) {
        total += precosCarrinho[i];
    }

    printf("\nPedido finalizado com sucesso!\n");
    printf("Cliente: %s\n", nome);
    printf("Total: R$ %.2f\n", total);

    // Limpa carrinho
    totalItens = 0;
}

// ============================================
// FUNÇÃO: MOSTRAR CARRINHO
// ============================================
void mostrarCarrinho() {

    if (totalItens == 0) {
        printf("\nCarrinho vazio!\n");
        return;
    }

    printf("\n=== SEU CARRINHO ===\n");

    float total = 0;

    // Loop para mostrar itens
    for (int i = 0; i < totalItens; i++) {
        printf("%d - %s - R$ %.2f\n", i + 1, carrinho[i], precosCarrinho[i]);
        total += precosCarrinho[i];
    }

    printf("Total: R$ %.2f\n", total);
}

// ============================================
// MENU DE PEDIDOS (CARRINHO)
// ============================================
void menuPedidos() {
    int opcao;

    while (1) {
        printf("\n=== CARRINHO / PEDIDOS ===\n");
        printf("1 - Ver carrinho\n");
        printf("2 - Finalizar pedido\n");
        printf("0 - Voltar\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                mostrarCarrinho();
                break;

            case 2:
                finalizarPedido();
                break;

            case 0:
                return;

            default:
                printf("\nOpcao invalida!\n");
        }
    }
}