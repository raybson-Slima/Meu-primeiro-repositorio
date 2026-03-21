#include <stdio.h>
 /*
 Veja a seguir um exemplo de uso combinado:

 A variável largePositiveNumber é declarada como 
unsigned long int, permitindo armazenar um número
 positivo extremamente grande. O especificador de 
 formato %lu é usado no printf para exibir valores
  unsigned long int.
 */
int main() {
    int unsignednumber = 4000000000;
    unsigned long int largePositiveNumber = 4000000000;
    printf("Resultado -2,147,483,467: %d\n", unsignednumber);
    printf("Número positivo grande: %lu\n", largePositiveNumber);
    
 
 
    return 0;
}
/*
A saída do programa é:


Número positivo grande: 4000000000


A saída mostra que a variável largePositiveNumber, declarada como unsigned long int,
 armazena corretamente um valor extremamente grande (4000000000). Utilizando o modificador
  unsigned long, a faixa de valores possíveis para armazenamento é ampliada, evitando problemas
   de overflow e garantindo que valores positivos muito grandes sejam armazenados e manipulados corretamente.
*/