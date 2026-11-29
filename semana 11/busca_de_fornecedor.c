/* "Busca de Fornecedor" – Criar um vetor de struct Fornecedor (ID, CNPJ, Tempo_Entrega) e Produto
(ID, Nome). Iterar para encontrar o CNPJ do fornecedor mais ágil para entrega de um determinado pro-
duto informado.*/
/* o usuario digita as informações do produto, e por meio de um scanf ou rand se estrutura as infor-
mações do fornecedor. O objetivo é retornar o CNPJ do fornecedor que entregar o produto em menor tem-
po. ???Isso pode ser feito igualando menor tempo ao primeiro tempo_entrega ou a -1, e por meio de um
if encontrar um possível valor menor????
- Crio uma struct produto que apresenta ID e nome,depois crio uma struct fornecedor com os dados in-
formados. A struct produto vai estar aninhada em fornecedor justamente para relacionar os elementos.
- Solicito a quantidade de produtos, e a quantidade de fornecedores para alocar os vetores.
- Como relacionar fornecedor com o produto específico considerando que há mais de um? Solicitando o
ID do produto que deseja realizar a compatibilidade de menor tempo de entrega, verifica quais forne-
cedores realizarao a entrega do mesmo produto e com if faz a comparação entre eles para eleger qual
o melhor (menor tempo).
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
typedef struct {
    int id;
    char nome[50];
}produto;
typedef struct {
    int id;
    char CNPJ[20];
    int tempo_entrega;
    produto produto;
} fornecedor;

int main() {
    setlocale(LC_ALL, "portuguese");
    int qtd_produtos;
    int n;
    wprintf(L"Insira quantidade de produtos: ");
    scanf("%d", &qtd_produtos);
    wprintf(L"Quantas opções de fornecedores estão siponíveis para a análise de correpondência? ");
    scanf("%d", &n);

    fornecedor *forn = (fornecedor *)calloc(n, sizeof(fornecedor));
    if (forn==NULL) return 1;

    produto pdt[qtd_produtos];
    for (int i=0; i < qtd_produtos; i++) {
        wprintf(L"Insira as informações do produto: \n");
        wprintf(L"Qual o ID? ");
        scanf("%d", &pdt[i].id); //sempre indicar o índice de um vetor para uma struct
        getchar(); //limpar possíveis "\n" que possam ter sidos gerados no print anterior
        wprintf(L"Nome do produto: ");
        fgets(pdt[i].nome, sizeof(pdt[i].nome), stdin);
        pdt[i].nome[strcspn(pdt[i].nome, "\n")] = '\0';
    }

    //agora cadastrar as informações dos fornecedores disponíveis
    wprintf(L"Fornecedores: \n");
    for (int i=0; i < n; i++) {
        wprintf(L"Id do fornecedor %d: ", i+1);
        scanf("%d", &forn[i].id);
        getchar();
        wprintf(L"CNPJ do fornecedor %d: ", i+1);
        scanf(" %19s", forn[i].CNPJ);
        fflush(stdin);
        wprintf(L"Qual o tempo de entrega estimado (em dias) do produto com fornecedor %d? ",
            i+1);
        scanf("%d", &forn[i].tempo_entrega);
        wprintf(L"Qual o id do produto entregue pelo fornecedor %d? ", i+1);
        scanf("%d", &forn[i].produto.id);
    }

    int id_buscado; /* consulta o produto que está sendo buscado e relaciona a um fornercodor cor-
respondente*/
    wprintf(L"Qual o ID do produto que está sendo buscado? ");
    scanf("%d", &id_buscado);

    //calcular menor tempo de entrega
    int indice_melhor = -1;
    for (int i=0; i < n; i++) {
        if (forn[i].produto.id != id_buscado ) {
            /* primeiro identifica se o id do produto entregue
por aquele forncedor é igual ao id que está sendo buscado, se for diferente volta pra próxima
volta do loop*/
            continue;
        }
            if (indice_melhor == -1 || forn[i].tempo_entrega < forn[indice_melhor].tempo_entrega) {
                indice_melhor = i;
            }
    }

    if (indice_melhor != -1) {
        wprintf(L"O melhor tempo de entrega para o produto é encontrado no fornecedor %d com "
                "CNPJ %hs", forn[indice_melhor].id, forn[indice_melhor].CNPJ ); /*quando utiliza-se
o wprintf para imprimir um "char", o carctere de conversão é %hs.*/
    }
    else {
        wprintf(L"O ID informado não foi encontrado");
    }
    free(forn);
    return 0;
}