/**
 * MateCheck - Módulo Aventureiro
 * Loops aninhados para o movimento em "L" do Cavalo.
 * Os 8 movimentos são: (±2,±1) e (±1,±2).
 */

#include "xadrez.h"

void movimentos_cavalo(int linha, int coluna, Posicao movs[], int *n) {
    *n = 0;

    /* Deslocamentos em L: 2 em uma direção, 1 na outra.
     * Loop externo: varia o "2" (dl) entre -2 e +2 (excluindo 0).
     * Loop interno: varia o "1" (dc) entre -1 e +1 (excluindo 0).
     * Depois trocamos: dl = ±1 e dc = ±2 com outro par de loops. */
    int dl, dc;
    int novaL, novaC;

    /* Loops aninhados: primeiro grupo (dl, dc) = (±2, ±1) */
    for (dl = -2; dl <= 2; dl += 4) {
        for (dc = -1; dc <= 1; dc += 2) {
            novaL = linha + dl;
            novaC = coluna + dc;
            if (posicao_valida(novaL, novaC)) {
                movs[*n].linha = novaL;
                movs[*n].coluna = novaC;
                (*n)++;
            }
        }
    }

    /* Loops aninhados: segundo grupo (dl, dc) = (±1, ±2) */
    for (dl = -1; dl <= 1; dl += 2) {
        for (dc = -2; dc <= 2; dc += 4) {
            novaL = linha + dl;
            novaC = coluna + dc;
            if (posicao_valida(novaL, novaC)) {
                movs[*n].linha = novaL;
                movs[*n].coluna = novaC;
                (*n)++;
            }
        }
    }
}
