/*"Coleta de Requisitos" – Ler dados do usuário (nome do módulo, versão e ano)
e imprimir um cabeçalho formatado para um log de execução.*/

#include <stdio.h>
int main () {
    char nome[50];
    int versao;
    int ano;

    printf("Insira o nome do módulo: ");
    scanf("%s", &nome);
    printf("insira a versão do módulo: ");
    scanf("%d", &versao);
    printf("\n Insira o ano: ");
    scanf("%d", &ano);

    printf("\n----------------LOG DE EXECUCAO----------------\n");
    printf("O nome do modulo e %s\n", nome);
    printf("------------------------------------------------\n");
    printf("A versao do modulo e %d\n", versao);
    printf("------------------------------------------------\n");
    printf("O ano e %d\n", ano);
    printf("------------------------------------------------\n");

    return 0;

}