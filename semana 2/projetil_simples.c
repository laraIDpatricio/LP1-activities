/* Desafio (Casa): "Projétil Simples" – Ler a velocidade inicial de um projétil e o tempo de voo.
Calcular a posição final (Y) considerando a gravidade, exigindo o uso da biblioteca <math.h>.
Y = V0 * tempo - (1/2 * gravidade * tempo^2)*/

#include <stdio.h>
#include <math.h>
int main() {
    float velocidade_inicial;
    float tempo_voo;
    float gravidade = 9.80665;

    printf("Qual a velocidade inicial do projetil? ");
    scanf("%f", &velocidade_inicial);
    printf("Qual o tempo de voo? ");
    scanf("%f", &tempo_voo);

    float y = velocidade_inicial * tempo_voo - (0.5* gravidade* pow(tempo_voo, 2));
    printf("A posição final do projétil é %f\n", y);

    return 0;

}
