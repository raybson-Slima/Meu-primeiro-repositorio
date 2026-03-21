#include <stdio.h>

int main () {

float temperatura, umidade;
unsigned int estoque, estoque_minimo = 20;
int numero1;
int numero2; 

// interaçao com o usuario entrada de dados 

printf("entre com o numero 1: \n");
scanf("%d", &numero1);
printf("Entre com o numero 2: \n");
scanf("%d", &numero2);

printf("Entre com a temperatura atual.\n");
scanf("%f", &temperatura);

printf("Ente com a umidade atual.\n");
scanf("%f", &umidade);

printf("Entre com o estoque atual.\n");
scanf("%u", &estoque);

// estrutura de decisao composta if e else

if (numero1 > numero2) {
    printf("Sim, numero 1 é maior!\n");
 }
else if (numero1 == numero2) { 
    printf("Os numeros sao iguais!\n");
 }
else { 
    printf("Nao, numero 1 é menor!\n");
}

if (temperatura <= 27){
    printf("Temperatura dentro do toleravel! \n");
} else {
    printf("Alerta Super Aquecimento Risoco de Explosão! \n");
    }

    if (umidade > 12){
    printf("Alerta! Umidade elevada! \n");
} else {
    printf("Umidade dentro do toleravel! \n");
    }

    if (estoque < estoque_minimo){
    printf("Alerta! estoque minimo critico! \n");
} else {
    printf("Estoque dentro do toleravel! \n");
    }


    
}






