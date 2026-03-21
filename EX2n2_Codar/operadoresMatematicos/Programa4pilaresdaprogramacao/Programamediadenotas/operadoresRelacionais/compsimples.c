#include <stdio.h>

/*
Os operadores relacionais disponíveis na linguagem C são:

> (maior que)
< (menor que)
>= (maior ou igual a)
<= (menor ou igual a)
== (igual a)
!= (diferente de)
*/
int main() {
    int a = 10;
    int b = 20;
    
    printf("a > b: %d\n", a > b);   // 0
    printf("a < b: %d\n", a < b);   // 1
    printf("a == b: %d\n", a == b); // 0
    printf("a != b: %d\n", a != b); // 1
    

    return 0;
}

/*
A saída do programa será:

a > b: 0
a < b: 1
a==b: 0
a !=b: 1

Os resultados da execução do programa têm o seguinte significado:
a > b: 0 indica que a não é maior que b.
a < b: 1 indica que a é menor que b.
a == b: 0 indica que a não é igual a b.
a != b: 1 indica que a é diferente de b.
*/