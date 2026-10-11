/*"Layout de Relatório" – Ler três valores decimais representando o tempo de resposta de um servidor
e imprimi-los em uma tabela perfeitamente alinhada usando especificadores (ex: %8.2f).*/

#include <stdio.h>
int main() {
    float numero1;
    float numero2;
    float numero3;

    printf("digite o tempo de resposta 1: ");
    scanf("%f", &numero1);
    printf(" \ndigite o tempo de resposta 2: ");
    scanf("%f", &numero2);
    printf(" \ndigite o tempo de resposta 3: ");
    scanf("%f", &numero3);

    printf("\n-------------LAYOUT DE RELATORIO--------------\n");
    printf("\n|%8.2f                                        |\n", numero1);
    printf("--------------------------------------------------");
    printf("\n|%8.2f                                        |\n", numero2);
    printf("--------------------------------------------------");
    printf("\n|%8.2f                                        |\n", numero3);
    printf("--------------------------------------------------");

    return 0;
}