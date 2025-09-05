#include <stdio.h>

int main() {
    // Movimentos das peças
    const int BISPO_PASSOS = 5;
    const int TORRE_PASSOS = 5;
    const int RAINHA_PASSOS = 8;

    printf("Movimentos do Bispo (diagonal superior direita):\n");
    for (int i = 0; i < BISPO_PASSOS; i++) {
        printf("Cima + Direita\n");
    }

    printf("\nMovimentos da Torre (direita):\n");
    for (int i = 0; i < TORRE_PASSOS; i++) {
        printf("Direita\n");
    }

    printf("\nMovimentos da Rainha (esquerda):\n");
    for (int i = 0; i < RAINHA_PASSOS; i++) {
        printf("Esquerda\n");
    }

    return 0;
}
