/* "Filtro de Exsudatos" – Em uma matriz representando o fundo do olho, manchas muito brilhantes
indicam problemas. Percorrer a matriz, contar quantos pixels superam o valor 200 e emitir um alerta
se o limite for excedido.*/
#include <stdio.h>
#include <stdlib.h>
void contagemLimite(int linhas, int matriz[linhas][4], int limite, int total);
int main () {
    int i = 4;
    int pixels[4][4] = {{220, 230, 120, 90}, {20, 70, 340, 235},
{240, 125, 220, 150}, {250, 140, 230, 200}};
    int limite_pixels = 200;
    int contagem = 0;

    contagemLimite (i, pixels, limite_pixels, contagem);

    return 0;
}
void contagemLimite(int linhas, int matriz[linhas][4], int limite, int total) {
    for (int i=0; i < linhas; i++) {
        for (int j=0; j < 4; j++) {
            if (matriz [i][j] > limite) {
                total+=1;
            }
        }
    }
    printf("Pixels acima de %d: %d\n", limite, total);

    if (total>0) {
        printf("ALERTA! Foram detectados %d pixels muito brilhantes (possiveis exsudatos)!\n",
            total);
    }
}

