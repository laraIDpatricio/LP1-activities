/* "Árvore de Decisão de Triagem Médico-Hospitalar" – Desenvolver um sistema interativo em terminal
que coleta respostas binárias (1 para Sim, 0 para Não) referentes a múltiplos sintomas  (febre alta,
tosse persistente, dor no peito, falta de ar). Demonstrar o encadeamento de estruturas condicionais
if/else e operadores lógicos (&&, ||) para direcionar o paciente a níveis de prioridade de atendimen-
to (emergência, urgência ou ambulatório) e gerar um diagnóstico preliminar básico.*/

#include <stdio.h>
int main () {
    int febre;
    int tosse;
    int dor_no_peito;
    int falta_de_ar;

    printf("Digite 1 para sim, e 0 para nao.\n");
    printf("Sintomas incluem febre alta?");
    scanf("%d", &febre);
    printf("Sintomas incluem tosse persistente?");
    scanf("%d", &tosse);
    printf("Sintomas incluem dor no peito?");
    scanf("%d", &dor_no_peito);
    printf("Sintomas incluem falta de ar?");
    scanf("%d", &falta_de_ar);

    if (febre = 1)
        if (tosse = 0)
            if (dor_no_peito = 0)
                if (falta_de_ar = 0)
                    printf("ambulatorio, indicativo de processos infecciosos leves a moderados");
    if (febre = 0)
        if (tosse = 1)
            if (dor_no_peito = 0)
                if (falta_de_ar = 0)
                    printf("ambulatorio, Geralmente associada a resfriados, sinusites pós-virais,"
                           "bronquite leve ou irritações alérgicas");
    if (febre = 0)
        if (tosse = 0)
            if (dor_no_peito = 1)
                if (falta_de_ar = 0)
                    printf("emergencia, toda dor torácica aguda deve ser tratada inicialmente"
                           " como suspeita de origem cardíaca");
    if (febre = 0)
        if (tosse = 0)
            if (dor_no_peito = 0)
                if (falta_de_ar = 1)
                    printf("emergencia, pode indicar crise de asma grave, broncoespasmo, insu"
                           "ficiência cardíaca");
    if (febre = 1)
        if (tosse = 1)
            if (dor_no_peito = 0)
                if (falta_de_ar = 0)
                    printf("ambulatorio, Sintomas gripais comuns, infecções de vias aéreas "
                           "superiores ou pneumonias leves");
    if (febre = 1)
        if (tosse = 0)
            if (dor_no_peito = 1)
                if (falta_de_ar = 0)
                    printf("emergencia ou uregncia, lerta máximo para protocolos de dor torá"
                           "cica e dispneia aguda (infarto, angina instável ou TEP).");
    if (febre = 1)
        if (tosse = 0)
            if (dor_no_peito = 0)
                if (falta_de_ar = 1)
                    printf("emergencia, Sinais clássicos de esforço respiratório sistêmico, "
                           "infecções pulmonares agudas ou descompensação de doenças crônicas.");
    if (febre = 0)
        if (tosse = 1)
            if (dor_no_peito = 1)
                if (falta_de_ar = 0)
                    printf("emergencia, Pode indicar irritação pleural decorrente de tosse "
                           "intensa ou quadros cardíacos/musculoesqueléticos a serem investigados.");
    if (febre = 0)
        if (tosse = 1)
            if (dor_no_peito = 0)
                if (falta_de_ar = 1)
                    printf("emergencia, Pode apontar para crises de asma, exacerbação da "
                           "Doença Pulmonar Obstrutiva Crônica (DPOC), bronquite aguda grave ou qua"
                           "dros iniciais de pneumonia");
    if (febre = 0)
        if (tosse = 0)
            if (dor_no_peito = 1)
                if (falta_de_ar = 1)
                    printf("emergencia, Alerta máximo para protocolos de dor torácica e dispne"
                           "ia aguda (infarto, angina instável ou TEP).");
    if (febre = 1)
        if (tosse = 1)
            if (dor_no_peito = 1)
                if (falta_de_ar = 0)
                    printf("urgencia, A ausência de falta de ar reduz o risco iminente de asfi"
                           "xia, mas o quadro aponta para complicações pulmonares ou pleural.");
    if (febre = 1)
        if (tosse = 1)
            if (dor_no_peito = 0)
                if (falta_de_ar = 1)
                    printf("urgencia, Sugere infecções respiratórias agudas graves (pneumonias"
                           " bacterianas ou virais severas, asma grave ou DPOC exacerbada).");
    if (febre = 1)
        if (tosse = 0)
            if (dor_no_peito = 1)
                if (falta_de_ar = 1)
                    printf("urgencia, A associação de dispneia e dor torácica desvia o caso de"
                           " infecções simples, priorizando a avaliação para embolia pulmonar, infar"
                           "to ou infecções respiratórias graves com desconforto.");
    if (febre = 0)
        if (tosse = 1)
            if (dor_no_peito = 1)
                if (falta_de_ar = 1)
                    printf("urgencia, Apresenta risco de insuficiência respiratória aguda e pa"
                           "tologias cardíacas ou vasculares graves, mesmo na ausência inicial de febre.");
    if (febre = 1)
        if (tosse = 1)
            if (dor_no_peito = 1)
                if (falta_de_ar = 1)
                    printf("urgencia, Apresenta risco de insuficiência respiratória aguda e pa"
                           "tologias cardíacas ou vasculares graves, mesmo na ausência inicial de fe"
                           "bre.");

return 0;
                }