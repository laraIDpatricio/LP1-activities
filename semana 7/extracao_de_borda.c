/* "Extração de Borda (Sobel Simplificado)" – Em uma matriz 4x4, gerar uma matriz resultante onde o
valor de cada célula é a diferença absoluta entre ela e seu vizinho da direita. Os maiores valores
indicam as "bordas" da imagem.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
void aleatorizarMatriz(int matriz [4][4]);
void extrairBordas(int origem [4][4], int destino [4][4]);
int main () {
    srand(time(NULL));
    int imagemInicial[4][4];
    int imagemDestino[4][4];

    aleatorizarMatriz(imagemInicial);
    extrairBordas(imagemInicial, imagemDestino);
}
void aleatorizarMatriz(int matriz [4][4]) {
    for (int i=0; i<4; i++) {
        for (int j=0; j<4; j++) {
            matriz[i][j] = rand()%256;
        }
    }
    printf("A matriz da imagem antes da manipulacao: \n");
    for (int i=0; i<4; i++) {
        for (int j=0; j<4; j++) {
            printf(" %3d ", matriz [i][j]);
        }
        printf("\n");
    }
}
void extrairBordas(int origem [4][4], int destino [4][4]) {
    for (int i=0; i<4; i++) {
        for (int j=0; j<4; j++) {
            if (j<3) {
                destino [i][j] = abs(origem[i][j+1]-origem[i][j]);
            }
            else {
                destino [i][j] = 0;
            }
        }
    }
    printf("A matriz da imagem depois da manipulacao: \n");
    for (int i=0; i<4; i++) {
        for (int j=0; j<4; j++) {
            printf("%3d ", destino[i][j]);
        }
        printf("\n");
    }
}
