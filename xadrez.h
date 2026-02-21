/**
 * MateCheck - Simulador de Movimentos de Xadrez
 * Cabeçalho compartilhado: constantes e declarações do tabuleiro.
 */

#ifndef XADREZ_H
#define XADREZ_H

#define TAM_TABULEIRO 8
#define MAX_MOVIMENTOS 64

/* Coordenada no tabuleiro (0 a 7) */
typedef struct {
    int linha;
    int coluna;
} Posicao;

/* Verifica se (linha, coluna) está dentro do tabuleiro 8x8 */
int posicao_valida(int linha, int coluna);

/* Imprime o tabuleiro 8x8 com uma peça em (pl, pc) e destaque nos movimentos possíveis */
void imprimir_tabuleiro(int pl, int pc, const Posicao movs[], int n_movs, char simbolo_peca);

/* --- Módulo Novato: estruturas simples (for, while, do-while) --- */
void movimentos_torre(int linha, int coluna, Posicao movs[], int *n);
void movimentos_bispo(int linha, int coluna, Posicao movs[], int *n);
void movimentos_rainha(int linha, int coluna, Posicao movs[], int *n);

/* --- Módulo Aventureiro: movimento em L do Cavalo (loops aninhados) --- */
void movimentos_cavalo(int linha, int coluna, Posicao movs[], int *n);

/* --- Módulo Mestre: recursão e loops complexos --- */
void movimentos_rainha_recursivo(int linha, int coluna, Posicao movs[], int *n);
int alcance_em_n_movimentos_cavalo(int linha, int coluna, int n_passos);

#endif /* XADREZ_H */
