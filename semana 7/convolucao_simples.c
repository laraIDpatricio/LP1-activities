/* "Convolução Simples (Blur 3x3)" – Dada uma matriz 3x3 pré-preenchida, calcular a média de todos
os valores e substituir o pixel central (índice [1][1]) por essa média.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void preencherMatriz(int matriz[3][3]);
void substituirPixel (int matriz [3][3], int total, int valores);
void imprimirMatriz(int matriz[3][3]);
int main () {
    srand(time(NULL));
    int blur[3][3];
    int soma = 0;
    int elementos = 0;

    preencherMatriz(blur);
    imprimirMatriz(blur);
    substituirPixel(blur, soma, elementos);
    imprimirMatriz(blur);

    return 0;
}
void preencherMatriz(int matriz[3][3]) {
    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            matriz[i][j] = rand() % 256;
        }
    }
}
void imprimirMatriz(int matriz[3][3]) {
    printf("\nMatriz:\n");
    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            printf(" %d ", matriz[i][j]);
        }
    }
}
void substituirPixel (int matriz [3][3], int total, int valores) {
    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            total += matriz[i][j];
            valores += 1;
        }
    }
    int media = total / valores;
    matriz[1][1]=media;
    printf("\nA média calculada e: %d\nO total de valores na matriz e: %d\n", media, valores);
}
