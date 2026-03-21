#include <stdio.h>
/*
Comparação entre variáveis de tipos diferentes com conversão explícita

Às vezes, é necessário fazer conversões explícitas para garantir a 
comparação correta. Nesse exemplo, a variável num é convertida 
explicitamente para float antes da comparação com result.
*/
int main() {
    int num = 10;
    float result = 10.0;

    int comparison = (float)num == result;

    printf("num == result: %d\n", comparison);

    return 0;
}
/*
A saída do programa será:

num == result: 1
A comparação entre num e result retorna 1, 
que são iguais após a conversão explícita de num para float.

Os operadores relacionais são uma ferramenta poderosa para 
comparar variáveis e valores em C. Eles permitem que você
avalie condições e tome decisões com base nos resultados dessas comparações.
*/