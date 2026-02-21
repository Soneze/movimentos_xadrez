/**
 * MateCheck - Simulador de Movimentos de Xadrez
 * Programa principal: menu e demonstração dos três módulos.
 */

#include "xadrez.h"
#include <stdio.h>
#include <stdlib.h>

static void ler_posicao(const char *prompt, int *linha, int *coluna) {
    char col;
    int l;
    printf("%s (ex: 4 D): ", prompt);
    if (scanf("%d %c", &l, &col) != 2) {
        *linha = 0;
        *coluna = 0;
        return;
    }
    *linha = l - 1;
    *coluna = (col >= 'a' && col <= 'h') ? col - 'a' : col - 'A';
    if (!posicao_valida(*linha, *coluna)) {
        *linha = 0;
        *coluna = 0;
    }
}

static void modulo_novato(void) {
    int linha, coluna, n;
    Posicao movs[MAX_MOVIMENTOS];

    printf("\n=== MODULO NOVATO (for, while, do-while) ===\n");
    ler_posicao("Posicao da peca (linha 1-8, coluna A-H)", &linha, &coluna);
    if (!posicao_valida(linha, coluna)) {
        printf("Posicao invalida. Use linha 1-8 e coluna A-H.\n");
        return;
    }

    printf("\n--- Torre (FOR: linhas e colunas) ---\n");
    movimentos_torre(linha, coluna, movs, &n);
    imprimir_tabuleiro(linha, coluna, movs, n, 'T');
    printf("Total de movimentos possiveis: %d\n", n);

    printf("\n--- Bispo (WHILE: diagonais) ---\n");
    movimentos_bispo(linha, coluna, movs, &n);
    imprimir_tabuleiro(linha, coluna, movs, n, 'B');
    printf("Total de movimentos possiveis: %d\n", n);

    printf("\n--- Rainha (DO-WHILE nas diagonais + FOR) ---\n");
    movimentos_rainha(linha, coluna, movs, &n);
    imprimir_tabuleiro(linha, coluna, movs, n, 'R');
    printf("Total de movimentos possiveis: %d\n", n);
}

static void modulo_aventureiro(void) {
    int linha, coluna, n;
    Posicao movs[MAX_MOVIMENTOS];

    printf("\n=== MODULO AVENTUREIRO (movimento em L - Cavalo) ===\n");
    ler_posicao("Posicao do Cavalo (linha 1-8, coluna A-H)", &linha, &coluna);
    if (!posicao_valida(linha, coluna)) {
        printf("Posicao invalida. Use linha 1-8 e coluna A-H.\n");
        return;
    }

    movimentos_cavalo(linha, coluna, movs, &n);
    imprimir_tabuleiro(linha, coluna, movs, n, 'C');
    printf("Total de movimentos em L possiveis: %d\n", n);
}

static void modulo_mestre(void) {
    int linha, coluna, n, passos;
    Posicao movs[MAX_MOVIMENTOS];

    printf("\n=== MODULO MESTRE (recursao e loops complexos) ===\n");
    ler_posicao("Posicao da peca (linha 1-8, coluna A-H)", &linha, &coluna);
    if (!posicao_valida(linha, coluna)) {
        printf("Posicao invalida.\n");
        return;
    }

    printf("\n--- Rainha (versao RECURSIVA) ---\n");
    movimentos_rainha_recursivo(linha, coluna, movs, &n);
    imprimir_tabuleiro(linha, coluna, movs, n, 'R');
    printf("Total de movimentos possiveis (recursivo): %d\n", n);

    printf("\n--- Alcance do Cavalo em N movimentos ---\n");
    printf("Numero de passos (1 a 5): ");
    if (scanf("%d", &passos) != 1 || passos < 1 || passos > 5)
        passos = 2;
    ler_posicao("Posicao do Cavalo", &linha, &coluna);
    if (!posicao_valida(linha, coluna))
        linha = 0, coluna = 0;
    n = alcance_em_n_movimentos_cavalo(linha, coluna, passos);
    printf("Casas distintas alcancaveis em ate %d movimento(s): %d\n", passos, n);
}

int main(void) {
    int op;

    printf("\n*** MateCheck - Simulador de Movimentos de Xadrez ***\n");
    do {
        printf("\n1 - Modulo Novato (Torre, Bispo, Rainha)\n");
        printf("2 - Modulo Aventureiro (Cavalo - movimento em L)\n");
        printf("3 - Modulo Mestre (Recursao e alcance do Cavalo)\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        if (scanf("%d", &op) != 1)
            op = -1;

        switch (op) {
            case 1: modulo_novato(); break;
            case 2: modulo_aventureiro(); break;
            case 3: modulo_mestre(); break;
            case 0: printf("Ate logo!\n"); break;
            default: printf("Opcao invalida.\n");
        }
    } while (op != 0);

    return 0;
}
