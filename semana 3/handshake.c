/* "Handshake (Retry)" – Usar um while para simular a conexão a um servidor. O programa pede uma
"Chave de Acesso" e continua em loop até que o usuário acerte ou erre 3 vezes (Timeout).*/

#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL, "Portugues");
    int acesso = 3090;
    int senha;
    int i = 0;

    printf("Digite a senha de acesso: ");
    scanf("%d", &senha);

    while (senha != acesso) {
        i++;
        if (i==3) {
            printf("Quantidade de tentativas excedidas.");
            break;
        }
        printf("Digite a senha de acesso: ");
        scanf("%d", &senha);
    }
    if (senha == acesso) {
            printf("Senha correta. Bem-vindo.");
        }

    return 0;
}