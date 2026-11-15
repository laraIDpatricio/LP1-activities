/* "Parser de Logs" – Usar um do/while para ler códigos de transações financeiras. O loop encerra
quando o código 0 é recebido, imprimindo o total de operações suspeitas contabilizadas.*/

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
int main () {
    setlocale(LC_ALL, "Portugues");
    srand(time(NULL));

    char operador[] = "LOJA 01";
    int codigo;
    int operacoes_suspeitas = 0;

    do {
        int dia = (rand() % 31) + 1;
        int mes = (rand() % 12) + 1;
        int ano = (rand() % 29) + 1998;
        int valor_em_conta = (rand() % 1000000000)+1;
        int transferencia = (rand() % 1000000000)+1;
        int resultante = (valor_em_conta - transferencia);

        printf("Qual o codigo de operacao?");
        scanf("%d", &codigo);
        printf("O codigo da operacao é: %d\n", codigo);
        printf ("A data da transacao é: %02d/%02d/%d\n", dia, mes, ano);
        printf ("O valor em conta antes da transacao era: R$%d\n", valor_em_conta);
        printf("O valor de trasnferido foi: R$%d\n", transferencia);
        printf("A transacao foi realizada pelo operador: %s\n", operador);
        printf("valor restante em conta é = R$%d\n", resultante);

        if (resultante<0) {
            operacoes_suspeitas++;
        }
    } while (codigo!=0);

    printf("Operacoes suspeitas= %d\n", operacoes_suspeitas);
}