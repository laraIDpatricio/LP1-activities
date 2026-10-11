/* "CLI Dashboard" – Criar um mini painel no terminal que leia as iniciais de um operador e seu ID,
imprimindo um crachá virtual estilizado apenas com caracteres textuais.*/

#include <stdio.h>
int main () {
    char iniciais [4];
    int ID;

    printf("digite as iniciais do operador:  ");
    scanf("%3s", iniciais);
    printf("\ndigite o ID do operador: ");
    scanf("%d", &ID);

    printf("\n---------------CRACHA VIRTUAL---------------\n");
    printf( "iniciais: %s\n", iniciais );
    printf("-------------------------------------------------\n");
    printf("ID: %d\n", ID);
    printf("-------------------------------------------------\n");

    return 0;
}
