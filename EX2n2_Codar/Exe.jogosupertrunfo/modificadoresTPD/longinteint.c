#include <stdio.h>
//Nota: especificador de formato para long int = %ld
/*
Quando usar long? Se você precisa trabalhar com números que 
    excedem a capacidade de um int normal (por exemplo, em cálculos
     astronômicos ou para armazenar a população mundial), long int 
     ou long long int são necessários. Se a precisão de double não
      for suficiente para seus cálculos (em simulações físicas ou 
      modelagem financeira, por exemplo), long double é a escolha adequada.
*/
 /*
int main() {
    int regularNumber = 2147483647; // Valor máximo de int
    long int bigNumber = 2147483647;
 
    printf("Número regular (int): %d\n", regularNumber);
    printf("Número grande (long int): %ld\n", bigNumber);
 
    bigNumber = 2147483648; // Valor maior que o máximo de int
    printf("Número grande atualizado (long int): %ld\n", bigNumber);
 
    return 0;
}
*/
int main() {
    int regularNumber = 2147483647; // Valor máximo de int
    long long int bigNumber = 2147483647;
 
    printf("Número regular (int): %d\n", regularNumber);
    printf("Número grande (long int): %lld\n", bigNumber);
 
    bigNumber = 2147483648; // Valor maior que o máximo de int
    printf("Número grande atualizado (longlong int): %lld\n", bigNumber);
 
    return 0;
}

/*
Nesse exemplo, a variável regularNumber é declarada como int,
 enquanto bigNumber é declarada como long int. Ambos armazenam 
 inicialmente o valor máximo de um int (2147483647). Em seguida,
  bigNumber é atualizado para 2147483648, que está fora do alcance
   de um int normal, mas dentro do alcance de um long int. Confira!
*/
/*
A saída mostra que tanto regularNumber quanto bigNumber podem armazenar 
o valor 2147483647. No entanto, quando bigNumber é atualizado para 2147483648, 
ele pode armazenar o valor corretamente, enquanto regularNumber não poderia armazenar
esse valor por exceder o limite de um int.


Número regular (int): 2147483647
Número grande (long int): 2147483647
Número grande atualizado(long int): 2147483648
*/