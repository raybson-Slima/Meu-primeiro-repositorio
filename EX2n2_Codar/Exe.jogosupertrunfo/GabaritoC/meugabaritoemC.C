#include <stdio.h>

int main() {

    // =========================
    // 1. DECLARAÇÃO DE VARIÁVEIS
    // =========================
    float peso, altura, imc;
    int opcao = 1;

    printf("===== CALCULADORA DE IMC =====\n");

    // =========================
    // 2. REPETIÇÃO DO PROGRAMA
    // =========================
    while(opcao == 1){

        // =========================
        // 3. ENTRADA DE DADOS
        // =========================
        printf("\nDigite seu peso (kg): ");
        scanf("%f", &peso);

        printf("Digite sua altura (m): ");
        scanf("%f", &altura);

        // =========================
        // 4. VALIDAÇÃO
        // =========================
        if(altura <= 0){
            printf("Altura inválida!\n");
            continue;
        }

        // =========================
        // 5. PROCESSAMENTO
        // =========================
        imc = peso / (altura * altura);

        // =========================
        // 6. SAÍDA
        // =========================
        printf("\nSeu IMC é: %.2f\n", imc);

        // =========================
        // 7. CLASSIFICAÇÃO
        // =========================
        if(imc < 18.5){
            printf("Classificação: Abaixo do peso\n");
        }
        else if(imc < 25){
            printf("Classificação: Peso normal\n");
        }
        else if(imc < 30){
            printf("Classificação: Sobrepeso\n");
        }
        else if(imc < 35){
            printf("Classificação: Obesidade grau 1\n");
        }
        else if(imc < 40){
            printf("Classificação: Obesidade grau 2\n");
        }
        else{
            printf("Classificação: Obesidade grau 3\n");
        }

        // =========================
        // 8. MENU
        // =========================
        printf("\nDeseja calcular novamente?\n");
        printf("1 - Sim\n");
        printf("2 - Não\n");

        scanf("%d", &opcao);
    }

    printf("\nPrograma encerrado.\n");

    return 0;
}