/* "Gestão de Leitos" – Modelar uma ala usando um vetor de structs Leito (Numero, Status, ID_Pacien-
te). Criar um menu para internar um paciente (alterar status/ID) ou dar alta. */
/* Tentando entender o lab:
- struct leito vai ser referente a internação de um paciente, vai possui caracteristicas para a "re-
serva" desse leito e tem que chamar a struct paciente para sincronizar o leito reservado a um pa-
ciente.
- Cria um vetor que solicita a quantidade de leitos disponiveis e faz a alocação dinâmica com essa
quantidade. Essa quantidade pode ser utilizada como limite em estruturas for.
- Usa o switch case para criar o menu, as opções: cadastrar paciente (solicita nome e condição),alte-
rar status (estado da condição: talvez melhora e piora?, não sei como classificar o status ainda),
alterar ID (só alterar o código atribuído ao paciente dentro do sistema?), dar alta (remover o pa-
ciente da struct leito).
- CADASTRAR PACIENTE: solicita nome e condição, como armazena? ambos são strings (fgets ou scanf),
OBS: com wprintf, caractere de ?conservação? de strings é %hs. Eu já vou ter a quantidade de pacien-
tes a serem internados, então posso fazer um loop em que essa quantidade é o limite, e armazenar um
nome e condição dentro de cada índice, acessando através da struct leito como intermediária. Depois
cadastra leito correspondente, preenchendo status (ex: reservas[i].status, ID e número(número atri-
buido seria a rodada do for, ex: i + 1).
- ALTERAR STATUS: solicita id do paciente(cria uma variavel para isso), percorre o todos ids do ve-
tor e compara verificando se é igual ao ID buscado, quando atende a condiçõa (estabelecido por if)
executa o corpo da função, que pede um novo status e armazena ele na posição do id encontrado. Seria
tipo, if ((reservas[i].id == id_buscado) {
    posicao_status = i;
    'apresente novo status do paciente'
    armazena novo status em reservas[posicao_status].status
- ALTERAR ID: solicita o nome do paciente de busca (cria uma variavel para isso), utilizo o for para
percorrer todos os nomes, e strcmp para comparar com o id, tipo
for (int i = 0; i< n; i++){
    if((strcmp(reservas[i].paciente.nome, nome_buscado)==0) {
        posicao_id= i;}
    if(!posicao_id) {
         'id não encontrado'
         return 1;}

'determine o novo ID para o paciente'
armazena o novo id em reservas[posicao_id].id

-DAR ALTA: solicita id do leito que o paciente ocupa e esvazia as informações do paciente. tipo:
informacoes de id procurado em id_leito
for (int i = 0; i < n; i++) {
    if(reservas[i].id == id_leito) {
        posicao_idleito= i;
    if(!posicao_idleito) { edit: verifica somente se posicao_idleito é igual a zero, não funcionaria nesse caso
        'id do leito nao encontrado'
        return 1;}
reservas[i].paciente.nome = '\0'
reservas[i].paciente.condicao = '\0'
*/
#include <stdio.h>
#include<stdlib.h>
#include <string.h>
typedef struct {
    char nome[50];
    char condicao[100];
} paciente;
typedef struct {
    int numero;
    char status[50];
    int ID_paciente;
    paciente paciente;
} leito;
int main() {
    int n;
    wprintf(L"Qual a quantidade de leitos disponiveis?");
    scanf("%d", &n);
    getchar();

    leito *reservas = (leito*) malloc(n * sizeof(leito));
    if (reservas == NULL) return 1;

    int opcao = -1;
    while (opcao != 0) {
        wprintf(L"Selecione uma das opções para inserir informações do paciente a ser internado"
                ":\n");
        wprintf(L"1- Cadastrar paciente\n");
        wprintf(L"2- Alterar status\n");
        wprintf(L"3- Alterar ID\n");
        wprintf(L"4- Dar alta\n");
        wprintf(L"5- Imprimir as informações de cada paciente\n");
        wprintf(L"0- Sair\n");
        scanf("%d", &opcao);
        getchar();

        switch(opcao) {
            case 1: {
                // cadastrar paciente
                for (int i = 0; i < n; i++) {
                    reservas[i].numero = i + 1;
                    wprintf(L"O número do leito é %d \n", reservas[i].numero);

                    wprintf(L"Informe o nome do paciente: ");
                    fgets(reservas[i].paciente.nome, 50, stdin);
                    reservas[i].paciente.nome[strcspn(reservas[i].paciente.nome, "\n")]= '\0';

                    wprintf(L"Informe a condição do paciente: ");
                    fgets(reservas[i].paciente.condicao, 100, stdin);
                    reservas[i].paciente.condicao[strcspn(reservas[i].paciente.condicao, "\n"
                        )] ='\0';

                    wprintf(L"Informe o ID do leito ocupado pelo paciente: ");
                    scanf("%d", &reservas[i].ID_paciente);
                    getchar();

                    wprintf(L"Informe o status do paciente: ");
                    fgets(reservas[i].status, 50, stdin);
                    reservas[i].status[strcspn(reservas[i].status, "\n")]= '\0';
                }
                for (int i = 0; i < n; i++) {
                    wprintf(L"O nome do paciente é %hs\n", reservas[i].paciente.nome);
                    wprintf(L"A condição do paciente é %hs\n", reservas[i].paciente.condicao);
                    wprintf(L"O leito que o paciente ocupa é o número %d e ID %d\n",
                        reservas[i].numero, reservas[i].ID_paciente);
                    wprintf(L"O status do paciente é %hs\n", reservas[i].status);
                }
                break;
            }
            case 2: {
                // alterar status
                int id_buscado;
                int posicao_id = -1;
                wprintf(L"Informe o ID de leito do paciente cujo status será alterado: ");
                scanf("%d", &id_buscado);
                getchar();

                for (int i = 0; i < n; i ++) {
                    if (reservas[i].ID_paciente == id_buscado) {
                        posicao_id = i;
                        break;
                    }
                }
                if (id_buscado == -1) {
                    wprintf(L"O id informado não foi encontrado");
                    break;
                }
                wprintf(L"Qual o novo status do paciente: ");
                fgets(reservas[posicao_id].status, 50, stdin);
                reservas[posicao_id].status[strcspn(reservas[posicao_id].status,
                    "\n")] = '\0';
                wprintf(L"O novo status do paciente %d é: %hs\n", id_buscado,
                    reservas[posicao_id].status);
                getchar();
                break;
            }
            case 3: {// ALTERAR ID
                char nome_busca[50];
                int posicao_nome = -1;
                wprintf(L"Informe o nome do paciente cujo o ID será alterado: ");
                fgets(nome_busca, 50, stdin);
                nome_busca[strcspn(nome_busca, "\n")]= '\0';

                for (int i = 0; i < n; i++) {
                    if ((strcmp(reservas[i].paciente.nome, nome_busca))==0) {
                        posicao_nome = i;
                        break;
                    }
                }
                if (posicao_nome == -1) {
                    wprintf(L"O nome informado não foi encontrado");
                    break;
                }
                wprintf(L"O novo ID desse paciente é: ");
                scanf("%d", &reservas[posicao_nome].ID_paciente);
                getchar();
                wprintf(L"O novo ID de leito desse paciente é: %d\n",
                        reservas[posicao_nome].ID_paciente);
                break;
            }
            case 4: { //DAR ALTA
                int id_leito;
                int posicao_idleito = -1;
                wprintf(L"Qual o id do leito que o paciente vai liberar? ");
                scanf("%d", &id_leito);
                getchar();

                for (int i = 0; i < n; i++) {
                    if (reservas[i].ID_paciente == id_leito) {
                        posicao_idleito = i;
                        break;
                    }
                }
                if (posicao_idleito == -1) {
                    wprintf(L"O ID do leito não foi encontrado");
                    break;
                }
                reservas[posicao_idleito].paciente.nome[0] = '\0';
                reservas[posicao_idleito].paciente.condicao[0] = '\0'; /*não consigo atribuir uma
                string a um caractere nulo diretamente, preciso determinar a posição 0.*/
                break;
            }
            case 5: { /*um for para imprimir as informações de cada um dos pacientes*/
                for (int i = 0; i < n; i++) {
                    wprintf(L"O número do leito acessado é: %d\n", reservas[i].numero);
                    wprintf(L"O nome do paciente é: %hs\n", reservas[i].paciente.nome);
                    wprintf(L"A condição do paciente é: %hs\n", reservas[i].paciente.condicao);
                    wprintf(L"O ID do leito ocupado por esse pciente é: %d\n", reservas[i].ID_paciente);
                    wprintf(L"O status do paciente é %hs\n", reservas[i].status);
                }
                break;
            }
        }
    }
    free(reservas);
}
