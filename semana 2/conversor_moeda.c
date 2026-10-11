/* "Conversor de Moeda" – O jogador coletou "Ouro". Converter o valor para Prata e Cobre
(ex: 1 Ouro = 10 Prata = 100 Cobre) usando operadores de divisão e módulo (%).*/

#include <stdio.h>
int main() {
    int ouro;
    int prata;
    int cobre;

    printf("informe o valor em ouro: ");
    scanf("%d", &ouro);

    printf("o valor correspondente em prata é %d\n", ouro*10);
    printf("o valor correspondente em cobre é %d\n", ouro*1000/10);

    return 0;
}