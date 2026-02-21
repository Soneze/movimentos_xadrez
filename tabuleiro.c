/**
 * MateCheck - Funções auxiliares do tabuleiro (impressão e validação).
 */

#include "xadrez.h"
#include <stdio.h>

int posicao_valida(int linha, int coluna) {
    return linha >= 0 && linha < TAM_TABULEIRO && coluna >= 0 && coluna < TAM_TABULEIRO;
}

static int eh_movimento_possivel(int linha, int coluna, const Posicao movs[], int n_movs) {
    for (int i = 0; i < n_movs; i++)
        if (movs[i].linha == linha && movs[i].coluna == coluna)
            return 1;
    return 0;
}

void imprimir_tabuleiro(int pl, int pc, const Posicao movs[], int n_movs, char simbolo_peca) {
    printf("\n   ");
    for (int c = 0; c < TAM_TABULEIRO; c++)
        printf(" %c ", 'A' + c);
    printf("\n");

    for (int l = 0; l < TAM_TABULEIRO; l++) {
        printf(" %d ", l + 1);
        for (int c = 0; c < TAM_TABULEIRO; c++) {
            if (l == pl && c == pc)
                printf("[%c]", simbolo_peca);
            else if (eh_movimento_possivel(l, c, movs, n_movs))
                printf(" * ");
            else
                printf(" . ");
        }
        printf("\n");
    }
    printf("   (* = movimento possivel)\n");
}
