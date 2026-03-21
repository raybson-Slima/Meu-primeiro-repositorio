#include <stdio.h>
int main (){
    
    int a = 10;
    int b = 5;
 
    // Operadores aritméticos
    int soma = a + b;
    int subtracao = a - b;
    int multiplicacao = a * b;
    int divisao = a / b;
 
    // Operadores de atribuição
    a += 2; // a será 12
    b *= 3; // b será 15
 
    // Operadores de incremento e decremento
    a++; // a será 13
    b--; // b será 14
 
    // Exibição dos resultados
    printf("Soma: %d\n", soma);
    printf("Subtração: %d\n", subtracao);
    printf("Multiplicação: %d\n", multiplicacao);
    printf("Divisão: %d\n", divisao);
    printf("Novo valor de a (após += 2 e ++): %d\n", a);
    printf("Novo valor de b (após *= 3 e --): %d\n", b);

    // Incremento e decremento
// (++) incremento aumentanta o valor de uma variavel em +1
// (--) decremento diminui o valor de uma variavel em -1

/*
Incremento (++)
Pré-Incremento ++a = primeiro aumenta / depois usa o valor
Pós-Incremento a++ = primeiro usa / depois aumento o valor
Decremento (--) 
Pré-decremento --a = primeiro diminui o valor / depois usa o valor
Pós-Decremento a-- = primeiro usa o valor / depois diminui o valor
*/
    

return 0;

}