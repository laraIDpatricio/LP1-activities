/*"Engine de Validação Heurística de Movimentos no Xadrez" – Ler as coordenadas Cartesianas numéricas
(X, Y) de uma peça Cavalo e de uma peça Peão em um tabuleiro 8x8. Sem utilizar laços de repetição ou
bibliotecas externas, aplicar exclusivamente expressões lógicas condicionais baseadas nas regras
geométricas do movimento do Cavalo (diferença absoluta de 2 unidades em um eixo e 1 unidade no outro)
para determinar se a peça Peão está sob alcance direto de ataque no próximo turno.*/
#include <stdio.h>
#include <locale.h>
int main () {
    setlocale(LC_ALL, "Portuguese");
    int X_cavalo;
    int Y_cavalo;
    int X_peao;
    int Y_peao;
    int movimentacaoX = (X_cavalo>X_peao) ? (X_cavalo-X_peao) : (X_peao-X_cavalo);
    int movimentacaoY = (Y_cavalo>Y_peao) ? (Y_cavalo-Y_peao) : (Y_peao-Y_cavalo);

    printf("Qual a posição do cavalo horizontalmente no tabuleiro (X)?");
    scanf("%d", &X_cavalo);
    printf("Qual a posição do cavalo verticalmente no tabuleiro (Y)?");
    scanf("%d", &Y_cavalo);
    printf("Qual a posição do peão horizontalmente no tabuleiro (X)?");
    scanf("%d", &X_peao);
    printf("Qual a posição do peão verticalmente no tabuleiro (Y)?");
    scanf("%d", &Y_peao);



    if (movimentacaoX == 1 && movimentacaoY == 2) {
        printf("A peça peão está sob alcance do ataque da peça cavalo");
    }
    else if (movimentacaoX == 2 && movimentacaoY == 1) {
        printf("A peça peão está sob alcance do ataque da peça cavlo");
    }
    else {
        printf("A peça peão não está sob alcance de ataque");
    }
}