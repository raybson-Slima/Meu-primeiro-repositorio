#include <stdio.h>

// 4º pilar: FUNÇÃO (organiza o código e reaproveita lógica)
float calcular_media(float soma, int quantidade) {
    return soma / quantidade;
}

int main() {
    // 1º pilar: VARIÁVEIS (armazenar informações)
    int i = 0;
    int qtdNotas = 3;
    float nota = 0.0;
    float soma = 0.0;
    float media = 0.0;

    /*3º Pilar — REPETIÇÃO (fazer algo várias vezes)
    Repetição evita “copiar e colar” o mesmo código 5 vezes Seu laço:*/
    for (i = 1; i <= qtdNotas; i++) {
        printf("Digite a nota %d: ", i);
        scanf("%f", &nota);

        soma += nota;  // acumulando as notas
    }

    // usando a FUNÇÃO
    media = calcular_media(soma, qtdNotas);

    printf("\nMedia final: %.2f\n", media);

    // 2º pilar: DECISÃO (tomar um caminho baseado em condição)
    if (media >= 6.0) {
        printf("Resultado: Aprovado \n");
    } else {
        printf("Resultado: Reprovado \n");
    }

    return 0;
}

/*
Beleza — esse código é um programa de média de notas: ele pede 5 notas, 
soma tudo, calcula a média final, mostra a média e decide se o aluno
foi Aprovado (média ≥ 6) ou Reprovado.

Abaixo eu explico cada pilar e o que cada parte do código faz, de um jeito bem claro.

✅ Visão geral do que o programa faz (entrada → processamento → saída)

Entrada: o usuário digita 3 notas.

Processamento: o programa soma as notas e calcula a média.

Saída: imprime a média final e se foi aprovado ou reprovado.

1º Pilar — VARIÁVEIS (armazenar informações)

Variáveis são “caixinhas” que guardam valores na memória.

No seu código:

int i = 0;
int qtdNotas = 3;
float nota = 0.0;
float soma = 0.0;
float media = 0.0;
O que cada uma significa

# int i
Um contador para controlar o laço for.
Ele vai marcar “qual nota estamos digitando” (1ª, 2ª, 3ª…).

# int qtdNotas = 3
Define quantas notas o programa vai pedir.
Aqui são 3.

# float nota
Guarda uma nota por vez (a nota digitada naquele momento).

# float soma
Guarda a soma acumulada das notas.
Começa em 0 e vai aumentando a cada nota digitada.

# float media
Guarda o resultado final: soma / quantidade.

✅ Por que float?
Porque nota e média podem ter casas decimais (ex.: 7.5, 6.75).

3º Pilar — REPETIÇÃO (fazer algo várias vezes)

Repetição evita “copiar e colar” o mesmo código 5 vezes.

Seu laço:

for (i = 1; i <= qtdNotas; i++) {
    printf("Digite a nota %d: ", i);
    scanf("%f", &nota);

    soma += nota;
}
Como o for funciona (bem mastigado)

O for tem 3 partes:

Início: i = 1
Começa pedindo a nota 1.

Condição: i <= qtdNotas
Enquanto i for menor ou igual a 5, continua rodando.

Incremento: i++
Depois de cada volta, soma 1 no i:

i vira 2, 3, 4, 5…

O que acontece dentro do for

printf("Digite a nota %d: ", i);
Mostra: “Digite a nota 1”, depois “Digite a nota 2”…

scanf("%f", &nota);
Lê a nota digitada e guarda dentro de nota.
⚠️ O &nota significa “guarde no endereço de memória da variável nota”.

soma += nota;
Isso é o mesmo que:

soma = soma + nota;

Ou seja, vai acumulando.

✅ Exemplo rápido: se você digitar 5, 6, 7, 8, 9

soma vai ficando: 5 → 11 → 18 → 26 → 35

4º Pilar — FUNÇÃO (reaproveitar e organizar)

Função é um “mini-programa” que faz uma tarefa específica.

float calcular_media(float soma, int quantidade) {
    return soma / quantidade;
}
Entenda essa função

Ela recebe dois valores:

soma (float): total somado

quantidade (int): quantas notas foram somadas

Ela retorna (return) a média:

soma / quantidade
Onde ela é usada
media = calcular_media(soma, qtdNotas);

Tradução:

“Pegue a soma total e a quantidade de notas e me devolva a média. Guarde isso em media.”

✅ Se soma = 35 e qtdNotas = 5
Então media = 35 / 5 = 7.0

2º Pilar — DECISÃO (if / else)

Decisão escolhe um caminho dependendo da condição.

if (media >= 6.0) {
    printf("Resultado: Aprovado \n");
} else {
    printf("Resultado: Reprovado \n");
}
Como funciona

Se a média for maior ou igual a 6.0 → Aprovado

Senão → Reprovado

✅ Exemplos:

média = 6.00 → aprovado

média = 5.99 → reprovado

Detalhe extra: o que cada printf faz no final
printf("\nMedia final: %.2f\n", media);

\n quebra linha

%.2f mostra o número com 2 casas decimais
Ex.: 7.00, 6.50, 5.99

Resumo ultra rápido (1 linha por pilar)

Variáveis: guardam contador, notas, soma e média.

Repetição: pede 3 notas e soma tudo.

Função: calcula soma / qtdNotas.

Decisão: verifica se média ≥ 6 para aprovar/reprovar.
*/