/* Lab 1: "Prontuário Estruturado" – Criar uma struct Exame aninhada dentro de Paciente. Ler dados
de glicemia e exibir o prontuário do paciente.*/
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
typedef struct {
    char nome[50];
    int glicose;
} paciente;

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n;
    wprintf(L"Quantos pacientes foram examinados?");
    scanf("%d", &n);
    paciente *ptr= (paciente*)malloc(n * sizeof(paciente));
    if (ptr==NULL) return 1;
    for (int i = 0; i < n; i++) {
        wprintf(L"Qual o nome do paciente?\n");
        scanf(" %49[^\n]", &ptr[i].nome); /*para esse formato de scanf que atua tal como o
fgets, o "s" não aparece. Isso determina que o scanf leia até 50 caracteres + o "/0". */
        wprintf(L"Qual o nível de glicose (mg/dL) no sangue do paciente?\n");
        scanf("%d", &ptr[i].glicose);/* glicose é um int e não um ponteiro, dessa forma para
acessar ele é preciso do & em conjunto com o operador "."*/
    }
    for (int i = 0; i < n; i++) {
        if ((ptr[i].glicose)< 70) {
            wprintf(L"A quantidade de glicose encontrada em %s: %d, é abaixo de 70 mg/gL. Isso indica "
            "hipoglicemia.\n",ptr[i].nome, ptr[i].glicose);
        }
        else if ((ptr[i].glicose)>=70 && ptr[i].glicose<100) {
            wprintf(L"A quantidade de glicose encontrada em %s: %d, é maior ou igual a 70 mg/gL e menor que 99 mg/dL. "
            "Isso indica níveis normais.\n",ptr[i].nome, ptr[i].glicose);
        }
        else if ((ptr[i].glicose)>=100 && ptr[i].glicose<=125) {
            wprintf(L"A quantidade de glicose encontrada em %s: %d, é igual ou acima de 100 mg/gL e "
            "menor que 125 mg/gL. Isso indica pré-diabetes.\n",ptr[i].nome, ptr[i].glicose);
        }
        else if ((ptr[i].glicose)>125) {
            wprintf(L"A quantidade de glicose encontrada em %s: %d, é acima de 125 mg/gL. Isso indica "
            "diabetes.\n",ptr[i].nome, ptr[i].glicose);
        }
    }
    free(ptr);
    return 0;
}