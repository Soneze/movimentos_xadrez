/**
 * MateCheck - Módulo Novato
 * Estruturas de repetição simples: for, while, do-while.
 * Torre (for), Bispo (while), Rainha (do-while + combinação).
 */

#include "xadrez.h"

/* Torre: move em linhas e colunas. Usa FOR para percorrer cada direção. */
void movimentos_torre(int linha, int coluna, Posicao movs[], int *n) {
    *n = 0;

    /* FOR: percorre todas as colunas na mesma linha */
    for (int c = 0; c < TAM_TABULEIRO; c++) {
        if (c != coluna) {
            movs[*n].linha = linha;
            movs[*n].coluna = c;
            (*n)++;
        }
    }

    /* FOR: percorre todas as linhas na mesma coluna */
    for (int l = 0; l < TAM_TABULEIRO; l++) {
        if (l != linha) {
            movs[*n].linha = l;
            movs[*n].coluna = coluna;
            (*n)++;
        }
    }
}

/* Bispo: move nas diagonais. Usa WHILE em cada direção até sair do tabuleiro. */
void movimentos_bispo(int linha, int coluna, Posicao movs[], int *n) {
    *n = 0;
    int l, c;

    /* Diagonal: cima-esquerda */
    l = linha - 1;
    c = coluna - 1;
    while (posicao_valida(l, c)) {
        movs[*n].linha = l;
        movs[*n].coluna = c;
        (*n)++;
        l--;
        c--;
    }

    /* Diagonal: cima-direita */
    l = linha - 1;
    c = coluna + 1;
    while (posicao_valida(l, c)) {
        movs[*n].linha = l;
        movs[*n].coluna = c;
        (*n)++;
        l--;
        c++;
    }

    /* Diagonal: baixo-esquerda */
    l = linha + 1;
    c = coluna - 1;
    while (posicao_valida(l, c)) {
        movs[*n].linha = l;
        movs[*n].coluna = c;
        (*n)++;
        l++;
        c--;
    }

    /* Diagonal: baixo-direita */
    l = linha + 1;
    c = coluna + 1;
    while (posicao_valida(l, c)) {
        movs[*n].linha = l;
        movs[*n].coluna = c;
        (*n)++;
        l++;
        c++;
    }
}

/* Rainha: Torre + Bispo. Usa DO-WHILE nas diagonais e combina com lógica da torre. */
void movimentos_rainha(int linha, int coluna, Posicao movs[], int *n) {
    *n = 0;
    int l, c;

    /* Linhas e colunas (estilo Torre) com FOR */
    for (int i = 0; i < TAM_TABULEIRO; i++) {
        if (i != coluna) {
            movs[*n].linha = linha;
            movs[*n].coluna = i;
            (*n)++;
        }
        if (i != linha) {
            movs[*n].linha = i;
            movs[*n].coluna = coluna;
            (*n)++;
        }
    }

    /* Diagonais com DO-WHILE: cima-esquerda */
    l = linha - 1;
    c = coluna - 1;
    do {
        if (posicao_valida(l, c)) {
            movs[*n].linha = l;
            movs[*n].coluna = c;
            (*n)++;
        }
        l--;
        c--;
    } while (posicao_valida(l, c));

    /* Cima-direita */
    l = linha - 1;
    c = coluna + 1;
    do {
        if (posicao_valida(l, c)) {
            movs[*n].linha = l;
            movs[*n].coluna = c;
            (*n)++;
        }
        l--;
        c++;
    } while (posicao_valida(l, c));

    /* Baixo-esquerda */
    l = linha + 1;
    c = coluna - 1;
    do {
        if (posicao_valida(l, c)) {
            movs[*n].linha = l;
            movs[*n].coluna = c;
            (*n)++;
        }
        l++;
        c--;
    } while (posicao_valida(l, c));

    /* Baixo-direita */
    l = linha + 1;
    c = coluna + 1;
    do {
        if (posicao_valida(l, c)) {
            movs[*n].linha = l;
            movs[*n].coluna = c;
            (*n)++;
        }
        l++;
        c++;
    } while (posicao_valida(l, c));
}
