#include <stdio.h>
int main () {

    /*PSEUDOCÓDIGO — Divisão, resto e verificação Par/Ímpar
INÍCIO
    declarar numero1, numero2, resultado, resto como inteiros
*/
    int numero1, numero2;
    int resultado;

/*escrever "Entre com o primeiro numero:"
    ler numero1
    escrever "Entre com o segundo numero:"
    ler numero2
*/
    printf("Entre com o primeiro numero: \n");
    scanf("%d", &numero1);

     printf("Entre com o segundo numero: \n");
    scanf("%d", &numero2);

/*validar divi por zero
    SE numero2 == 0 ENTÃO
        escrever "Erro: nao existe divisao por zero."
        TERMINAR PROGRAMA
    FIM SE
*/
if (numero2 == 0) {
        printf("Erro: nao existe soma por zero.\n");
        return 0;
    }

    /*
    resultado <- numero1 + numero2     // soma inteira
    escrever "Resultado da divisao: ", resultado
    escrever "Resto da divisao: ", resto
    */

resultado = numero1 + numero2;

printf("\n=== RESULTADOS ===\n");
    printf("Soma inteira: %d + %d = %d\n", numero1, numero2, resultado);

    /*verificar se o resultado é divisivel par ou ímpar
    SE (resultado % 2) == 0 ENTÃO
        escrever "Numero é Par!"
    SENÃO
        escrever "Numero é impar!"
    FIM SE

FIM

*/
if (resultado % 2 == 0 ){
    printf("Numero é Par!\n");
}else{
    printf("Numero é impar!\n");
}




return 0;



}