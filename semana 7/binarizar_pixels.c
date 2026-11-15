/* "Representação de Pixels" – Criar uma matriz 5x5 em tons de cinza. Aplicar um algoritmo de
binarização (Threshold): valores > 128 viram 255 (branco), menores viram 0 (preto) */

#include <stdio.h>

void binarizar (int linhas, int matriz[linhas][5], int threshold);
void imprimirVetor (int linhas, int matriz[linhas][5]);
int main () {
    int i = 5;
    int pixels[5][5] = {
        {255, 128, 30, 50, 0}, {90, 110, 230, 45, 34}, {230 ,45, 78, 65, 13},
        {212, 13, 245, 56, 79}, {89, 220, 255, 123, 90 }
    };
    int valordivisor = 128;

    binarizar (i, pixels, valordivisor);
    imprimirVetor (i, pixels);

    return 0;
}
void binarizar (int linhas, int matriz[linhas][5], int threshold) {
    for (int i = 0; i<linhas; i++) {
        for (int j = 0; j<5; j++) {
            if (matriz[i][j] > threshold) {
                matriz[i][j] = 255;
            }
            else {
                matriz[i][j] = 0;
            }
        }
    }
}
void imprimirVetor (int linhas, int matriz[linhas][5]) {
    for (int i=0; i < linhas; i++) {
        for (int j=0; j<5; j++) {
            printf("%d ", matriz[i][j]);
        }
    }
}