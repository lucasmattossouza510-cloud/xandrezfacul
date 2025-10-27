#include <stdio.h>

#define TAM 8

void imprimir_tabuleiro(char tabuleiro[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%c ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    char tabuleiro[TAM][TAM];
    // Inicializa o tabuleiro vazio
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = '.';
        }
    }

    // Coloca uma torre na posição inicial (linha 0, coluna 0)
    int linha = 0, coluna = 0;
    tabuleiro[linha][coluna] = 'T';
    printf("Tabuleiro inicial:\n");
    imprimir_tabuleiro(tabuleiro);

    // Movimentação usando for (horizontal para direita)
    tabuleiro[linha][coluna] = '.';
    for (int c = coluna + 1; c < TAM; c++) {
        tabuleiro[linha][c] = 'T';
        printf("Torre movida para coluna %d (for):\n", c);
        imprimir_tabuleiro(tabuleiro);
        tabuleiro[linha][c] = '.';
    }

    // Movimentação usando while (vertical para baixo)
    int l = linha + 1;
    while (l < TAM) {
        tabuleiro[l][coluna] = 'T';
        printf("Torre movida para linha %d (while):\n", l);
        imprimir_tabuleiro(tabuleiro);
        tabuleiro[l][coluna] = '.';
        l++;
    }

    // Movimentação usando do-while (diagonal para baixo-direita)
    l = linha + 1;
    int c = coluna + 1;
    do {
        if (l < TAM && c < TAM) {
            tabuleiro[l][c] = 'T';
            printf("Torre movida para (%d,%d) (do-while):\n", l, c);
            imprimir_tabuleiro(tabuleiro);
            tabuleiro[l][c] = '.';
            l++;
            c++;
        }
    } while (l < TAM && c < TAM);

    return 0;
}
