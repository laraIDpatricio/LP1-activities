/*  "Traceroute Textual" – Simular o salto de pacotes por roteadores. Para cada salto (de 1 até N),
ler o nome do roteador e o tempo de resposta, interrompendo o laço imediatamente com break se o tem-
po for negativo (simulando perda de rota).*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main () {
    srand(time(NULL));

    int salto;
    int limite = (rand()%30)+1;

    for (salto = 1; salto<=limite; salto++) {
        int tempo = (rand()%90)+(-10);
        printf(" %2d:      %2dms     roteador %2d\n",salto,tempo,salto);

        if (tempo<0) {
            printf("tempo de transmissao negativo, processo interrompido");
            break;
        }

    }
}