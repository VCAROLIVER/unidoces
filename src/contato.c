#include <stdio.h>
#include <string.h>
#include "../include/contato.h"

// ============================================
// VETORES DE MENSAGENS
// ============================================
char mensagens[10][200];
int totalMensagens = 0;

// ============================================
// ENVIAR MENSAGEM
// ============================================
void enviarMensagem() {
    if (totalMensagens >= 10) {
        printf("\nLimite de mensagens atingido!\n");
        return;
    }

    printf("\nDigite sua mensagem: ");
    getchar();
    fgets(mensagens[totalMensagens], 200, stdin);

    mensagens[totalMensagens][strcspn(mensagens[totalMensagens], "\n")] = 0;

    totalMensagens++;

    printf("\nMensagem enviada com sucesso!\n");
}

// ============================================
// LISTAR MENSAGENS
// ============================================
void listarMensagens() {
    if (totalMensagens == 0) {
        printf("\nNenhuma mensagem.\n");
        return;
    }

    printf("\n=== MENSAGENS ===\n");

    for (int i = 0; i < totalMensagens; i++) {
        printf("%d - %s\n", i + 1, mensagens[i]);
    }
}

// ============================================
// MENU CONTATO
// ============================================
void menuContato() {
    int opcao;

    while (1) {
        printf("\n=== CONTATO ===\n");
        printf("1 - Enviar mensagem\n");
        printf("0 - Voltar\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                enviarMensagem();
                break;
            case 0:
                return;
            default:
                printf("\nOpcao invalida!\n");
        }
    }
}