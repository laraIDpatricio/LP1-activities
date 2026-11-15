/* "Simulador de Ping" – Usar um laço for para simular o envio de 4 pacotes ICMP, gerando valores de
latência aleatórios e calculando a média.*/

#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    srand(time(NULL));

    int soma = 0;
    int total_pacotes = 4;

    printf("Disparando google.com [2800:3f0:4001:846::200e] com 32 bytes de dados:\n");

    for (int i = 0; i < total_pacotes; i++) {
        int latencia = (rand() % 100) + 1;
        soma += latencia;
        printf("Resposta de 2800:3f0:4001:846::200e: tempo= %dms\n", latencia);
    }

    int media = soma / total_pacotes;

    printf("Estatísticas do Ping para 2800:3f0:4001:846::200e:\n");
    printf("Pacotes: Enviados = %d, Recebidos = %d, Perdidos = 0 (0%% de perda)\n",
        total_pacotes, total_pacotes);
    printf("media= %dms\n", media);

    return 0;
}