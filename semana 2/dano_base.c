/* "Dano base"- Calcular o dano final de um ataque: (força * 1,5)+ (arma- defesa_inimigo) */
#include <stdio.h>
int main () {
    int forca;
    int arma;
    int defesa_inimigo;

    printf("insira a força de ataque: ");
    scanf("%d", &forca);

    printf("insira o dano da arma: ");
    scanf("%d", &arma);

    printf("insira o defesa do inimigo: ");
    scanf("%d", &defesa_inimigo);

    int dano_base = (forca*1.5) + (arma-defesa_inimigo);
    printf("%d", dano_base);

    return 0;
}