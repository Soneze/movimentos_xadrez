/**
 * MateCheck - Módulo Mestre
 * Recursividade e loops complexos com múltiplas condições.
 */

#include "xadrez.h"
#include <string.h>

/* Helper recursivo: preenche movs na direção (dL, dC) até sair do tabuleiro. */
static void adicionar_direcao_recursivo(int linha, int coluna, int dL, int dC,
                                        Posicao movs[], int *n) {
    if (!posicao_valida(linha, coluna))
        return;
    movs[*n].linha = linha;
    movs[*n].coluna = coluna;
    (*n)++;
    adicionar_direcao_recursivo(linha + dL, coluna + dC, dL, dC, movs, n);
}

/* Rainha: movimentos obtidos por recursão em cada uma das 8 direções. */
void movimentos_rainha_recursivo(int linha, int coluna, Posicao movs[], int *n) {
    *n = 0;
    /* Direções: 8 (horizontal, vertical, 4 diagonais). Loop único com duas variáveis. */
    int direcoes[8][2] = {
        { -1,  0 }, { 1,  0 }, { 0, -1 }, { 0, 1 },
        { -1, -1 }, { -1, 1 }, { 1, -1 }, { 1, 1 }
    };

    for (int d = 0; d < 8; d++) {
        int novaL = linha + direcoes[d][0];
        int novaC = coluna + direcoes[d][1];
        adicionar_direcao_recursivo(novaL, novaC, direcoes[d][0], direcoes[d][1], movs, n);
    }
}

/* Matriz estática para recursão do cavalo (alcance em N passos). */
static void alcance_cavalo_rec(int l, int c, int n, int v[][TAM_TABULEIRO]) {
    if (!posicao_valida(l, c) || n < 0)
        return;
    v[l][c] = 1;
    if (n == 0)
        return;

    /* Loops aninhados com múltiplas condições: gera os 8 movimentos em L. */
    int dl, dc;
    for (dl = -2; dl <= 2; dl += 4) {
        for (dc = -1; dc <= 1; dc += 2) {
            if (posicao_valida(l + dl, c + dc))
                alcance_cavalo_rec(l + dl, c + dc, n - 1, v);
        }
    }
    for (dl = -1; dl <= 1; dl += 2) {
        for (dc = -2; dc <= 2; dc += 4) {
            if (posicao_valida(l + dl, c + dc))
                alcance_cavalo_rec(l + dl, c + dc, n - 1, v);
        }
    }
}

/* Retorna quantas casas distintas o cavalo pode alcançar em até n_passos movimentos. */
int alcance_em_n_movimentos_cavalo(int linha, int coluna, int n_passos) {
    int visitado[TAM_TABULEIRO][TAM_TABULEIRO];
    memset(visitado, 0, sizeof(visitado));
    alcance_cavalo_rec(linha, coluna, n_passos, visitado);

    int count = 0;
    for (int i = 0; i < TAM_TABULEIRO; i++) {
        for (int j = 0; j < TAM_TABULEIRO; j++) {
            if (visitado[i][j])
                count++;
        }
    }
    return count;
}
