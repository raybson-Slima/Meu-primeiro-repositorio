#include <stdio.h>
int main (){

    int a = 20;
    float b = 3.50;

    int soma = a + b;
    int diferenca = a - b;
    int multiplicacao = a * b;
    float divisao = a / b;

    printf("Adição: %d\n", soma);
        printf("diferença: %d\n", diferenca);
            printf("produto: %d\n", multiplicacao);
                    printf("quociente: %.2f\n", divisao);


a += 10;
b -= 5;

printf("Novo valor de a (após += 10 e ++): %d\n", a);
printf("Novo valor de b (após -= 5 e --): %d\n", b);

}
