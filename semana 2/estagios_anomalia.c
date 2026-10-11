/*  "Classificador Multiclasse de Estágios de Anomalia" – Receber um valor de pontuação contínuo ou
percentual (0 a 100), simulando o parâmetro de saída (score de confiança) de um modelo de Inteligên-
cia Artificial de visão computacional. Construir uma estrutura de condicionais aninhadas (if / else)
para categorizar o nível de gravidade da patologia (ex.: retinopatia ausente, leve, moderada, severa
ou proliferativa), validando limites e tratando entradas inválidas.*/

#include <stdio.h>
#include <locale.h>
int main () {
    setlocale(LC_ALL, "Portuguese_Brazil");
    int gravidade;

    printf("digite um valor entre 0 e 100 para quantificar a Hipertensão Arterial Sistêmica: ");
    scanf("%d", &gravidade);

    if (gravidade==0) {
        printf("Hipertensão ausente");
    }
    else if (gravidade>0 && gravidade<=25) {
        printf("Pré-Hipertensão ou Hipertensão estágio 1");
    }
    else if (gravidade>25 && gravidade<=50) {
        printf("Hipertensão estágio 2");
    }
    else if (gravidade>50 && gravidade<=75) {
        printf("Hipertensão estágio 3 ou associada a lesão de órgão vivo");
    }
    else if (gravidade>75 && gravidade<=100) {
        printf("URGÊNCIA HIPERTENSIVA");
    }
    return 0;
}