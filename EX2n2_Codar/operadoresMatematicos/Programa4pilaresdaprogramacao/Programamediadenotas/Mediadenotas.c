#include <stdio.h>



int main(){
/*
float nota1, nota2, nota3;
float media;

printf("***** Programa de Calculo de Media ******\n");
// pede para o usuario dita as notas
printf("digite a nota 1: \n");
scanf("%f", &nota1);

printf("digite a nota 2: \n");
scanf("%f", &nota2);

printf("digite a nota 3: \n");
scanf("%f", &nota3);

media = (nota1 + nota2 + nota3) / 3;
printf("A Media é: %.2f", media);
*/

//Casting unsando convercao explicita
int nota1, nota2, nota3;
float media;

printf("==== Programa Calculo de Média ====\n");

printf("Entre com a primeira nota: \n");
scanf("%d", &nota1);

printf("Entre com a segunda nota: \n");
scanf("%d", &nota2);

printf("Entre com a terceira nota: \n");
scanf("%d", &nota3);


media = (float)(nota1 + nota2 + nota3) /3;

printf("A média é: %.2f\n", media);



return 0;

}
