#include <stdio.h>
#include "../include/sobre.h"

void menuSobre() {
    printf("\n=== SOBRE A EMPRESA ===\n");
    printf("Confeitaria Unidoces\n\n");

    printf("Somos especializados em bolos artesanais e doces personalizados.\n");
    printf("Nosso objetivo e levar sabor e felicidade aos nossos clientes.\n\n");

    printf("Missao: Proporcionar experiencias unicas atraves de doces de qualidade, com agilidade na entrega e variedade de produtos, atendendo diferentes tipos de eventos e momentos especiais com praticidade e carinho.\n");
    printf("Visao: Ser referencia no mercado de confeitaria pela inovacao, rapidez no atendimento e diversidade de soluçoes para festas, tornando-se a primeira escolha dos clientes em momentos especiais.\n");
    printf("Valores: Qualidade, agilidade, compromisso, criatividade, e cuidado.\n\n");

    printf("Pressione ENTER para voltar...");
    getchar(); // limpa buffer
    getchar(); // espera o enter
}

// ============================================
// FUNÇÃO: EXIBIR INFORMAÇÕES SOBRE A EMPRESA
// ============================================
void mostrarSobre() {

    printf("\n=================================\n");
    printf("        SOBRE A EMPRESA\n");
    printf("=================================\n");

    printf("Confeitaria Unidoces\n\n");

    // Descrição da empresa
    printf("Somos especializados em bolos artesanais e doces personalizados.\n");
    printf("Nosso objetivo e levar sabor e felicidade aos nossos clientes.\n\n");

    // Missão
    printf("MISSAO:\n");
    printf("Proporcionar experiencias unicas atraves de doces de qualidade,\n");
    printf("com agilidade na entrega e variedade de produtos, atendendo\n");
    printf("diferentes tipos de eventos e momentos especiais com praticidade e carinho.\n\n");

    // Visão
    printf("VISAO:\n");
    printf("Ser referencia no mercado de confeitaria pela inovacao,\n");
    printf("rapidez no atendimento e diversidade de solucoes para festas,\n");
    printf("tornando-se a primeira escolha dos clientes em momentos especiais.\n\n");

    // Valores
    printf("VALORES:\n");
    printf("Qualidade, agilidade, compromisso, criatividade e cuidado.\n\n");

    printf("Sistema desenvolvido para fins academicos.\n");

    // Pausa para o usuário ler
    printf("\nPressione ENTER para voltar...");
    getchar(); // limpa buffer
    getchar(); // espera ENTER
}