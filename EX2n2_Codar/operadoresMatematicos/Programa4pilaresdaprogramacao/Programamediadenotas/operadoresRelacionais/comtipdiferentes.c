#include <stdio.h>
/*
Comparação com tipos de dados diferentes
Vamos considerar uma comparação entre tipos de dados inteiros e de ponto flutuante.
Aqui temos uma variável inteira x e uma variável de ponto flutuante y.
 Comparamos x e y utilizando operadores relacionais.
  A variável x é comparada com y utilizando os operadores == e !=.
*/
int main() {
    int x = 5;
    float y = 5.0;
    char c =  'd';


    printf("x == y: %d\n", x == y);
    printf("x != y: %d\n", x != y);

    printf("X é >= c: %d\n", x >= c);
    printf("O valor ASCII de %c é %d: \n", c, c);

    return 0;
}
/*
A saída do programa será

x == y: 1
x != y: 0
 
A saída x == y: 1 indica que x é igual a y após a conversão implícita de tipos. 
Já em x != y: 0 indica que x não é diferente de y.
Observação: Antes da comparação, o compilador realiza uma conversão implícita 

do tipo int (x) para float.  Isso ocorre porque o operador relacional (== ou !=) 

precisa comparar valores do mesmo tipo.  Nesse caso, o valor de 'x' (5) é 

convertido para 5.0 (float) antes da comparação com 'y'.
*/