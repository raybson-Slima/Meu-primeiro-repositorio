#include <stdio.h>
int main (){
// unsigned int	0 a 4,294,967,295 duplica
// int de --2,147,483,648 a 2,147,483,468
    /*
    Exemplo de unsigned int e int

    Quando usar unsigned? Imagine que você está desenvolvendo um jogo 
    e precisa armazenar a pontuação do jogador.
     A pontuação nunca será negativa, então usar unsigned int 
     permite armazenar pontuações maiores do que seria possível 
     com um int comum. Outro exemplo seria ao trabalhar com pixels
      de uma imagem, que são representados por valores de 0 a 255; 
      nesse caso, unsigned char é ideal.

    
Nesse exemplo, a variável signedNumber é declarada como int, 
e a variável unsignedNumber é declarada como unsigned int, 
ambas armazenando o valor 3000000000.
O especificador de formato %d:  é usado no printf para exibir valores int,
O especificador de formato %u é usado para exibir valores unsigned int.
Vamos executar esse programa e verificar como ficam as saídas.
    */

int signedNumber = 3000000000; //Este valor excede o limite de um int normal

unsigned int unsignedNumber = 3000000000;

printf("Número com sinal ultrapassa a capacidade: %d\n", signedNumber);
    printf("Número sem sinal: %u\n", unsignedNumber);

    return 0;
}

/*
 saída mostra que o valor 3000000000 é armazenado corretamente na variável unsigned int,
  mas excede o limite da variável int, resultando em um valor negativo devido ao overflow 
  (situação em que um valor excede a capacidade de armazenamento de determinado tipo de dado o tipo de dado int).
   Isso ilustra a importância de escolher o tipo de dado correto para evitar problemas de armazenamento.
*/