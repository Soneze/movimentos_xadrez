# MateCheck - Simulador de Movimentos de Xadrez

Projeto em C que simula movimentos básicos e avançados de peças de xadrez (Torre, Bispo, Rainha, Cavalo), utilizando estruturas de repetição, loops aninhados e recursividade.

## Objetivos

- **Módulo Novato:** Usar `for`, `while` e `do-while` para movimentos da Torre, Bispo e Rainha.
- **Módulo Aventureiro:** Usar loops aninhados para o movimento em "L" do Cavalo.
- **Módulo Mestre:** Usar recursão e loops complexos para movimentos avançados (Rainha recursiva e alcance do Cavalo em N passos).

## Estrutura do Projeto

| Arquivo           | Descrição |
|-------------------|-----------|
| `xadrez.h`        | Cabeçalho com constantes, tipos e declarações das funções. |
| `tabuleiro.c`     | Validação de posição e impressão do tabuleiro. |
| `modulo_novato.c` | Torre (for), Bispo (while), Rainha (do-while + for). |
| `modulo_aventureiro.c` | Cavalo: movimento em L com loops aninhados. |
| `modulo_mestre.c` | Rainha recursiva e alcance do Cavalo em N movimentos. |
| `main.c`          | Menu e integração dos três módulos. |

## Compilação

### Windows (gcc ou MinGW)

```bash
gcc -o matecheck main.c tabuleiro.c modulo_novato.c modulo_aventureiro.c modulo_mestre.c
```

### Execução

```bash
./matecheck
```

No Windows:

```bash
matecheck.exe
```

## Uso

1. Execute o programa e escolha um módulo (1, 2 ou 3).
2. Informe a posição da peça: **linha** (1 a 8) e **coluna** (A a H), por exemplo: `4 D`.
3. O tabuleiro será exibido com a peça e os movimentos possíveis marcados com `*`.

### Módulo Novato

- **Torre:** movimentos em linha e coluna (estrutura `for`).
- **Bispo:** movimentos nas diagonais (estrutura `while`).
- **Rainha:** combinação de linha/coluna e diagonais (`do-while` nas diagonais e `for` nas linhas/colunas).

### Módulo Aventureiro

- **Cavalo:** os 8 movimentos em "L" são gerados com dois pares de loops aninhados: (±2, ±1) e (±1, ±2).

### Módulo Mestre

- **Rainha (recursiva):** em cada uma das 8 direções, uma função recursiva preenche as casas até a borda do tabuleiro.
- **Alcance do Cavalo:** dado um número de passos (1 a 5), calcula quantas casas distintas o cavalo pode alcançar em até N movimentos (recursão com matriz de visitados).

## Requisitos

- Compilador C (gcc, Clang ou MSVC).
- Nenhuma dependência externa além da biblioteca padrão.
