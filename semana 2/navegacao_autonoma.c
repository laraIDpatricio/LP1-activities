/*"Bot de Navegação Autônoma e Máquina de Estados" – Implementar um controle de movimentação para
um robô explorador utilizando a estrutura seletiva switch/case. O algoritmo deve ler caracteres de
comando digitados pelo usuário ('W', 'A', 'S', 'D' ou variações em minúsculo), acionar os atuadores
correspondentes para alterar a orientação/posição e incluir a cláusula default para tratar comandos
desconhecidos ou paradas de emergência.*/
#include <ctype.h>
#include <stdio.h>
int main () {
    char orientacao;

    printf("Digite W ou w para que o robô se movimente para frente, A ou a para que se "
           "movimente para a esquerda, D ou d para que ele se movimente para a direita, e S ou s "
           "para que se movimente para trás");
    scanf("%c", &orientacao);

    orientacao= tolower(orientacao);

    switch (orientacao) {
        case ('w'): {
            printf("O robô está se movimentando para frente");
            break;
        }
        case ('d'): {
            printf("O robô está se movimentando para a direita");
            break;
        }
        case ('s'): {
            printf("O robô está se movimentando para trás");
            break;
        }
        case ('a'): {
            printf("O robô está se movimentando para a esquerda");
            break;
        }
        default : {
            printf("O comando não foi reconhecido");
        }
    }
}