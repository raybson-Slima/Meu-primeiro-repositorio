#include <stdio.h>

int main () {

float temperatura, umidade;
unsigned int estoque, estoque_minimo = 20;
int numero1;
int numero2; 
int idade;
int senha;


// interaçao com o usuario entrada de dados 


printf("Digite sua senha: \n");
scanf("%d", &senha);

printf("Digite sua idade:\n");
scanf("%d", &idade);

printf("entre com o numero 1: \n");
scanf("%d", &numero1);
printf("Entre com o numero 2: \n");
scanf("%d", &numero2);

printf("Entre com a temperatura atual.\n");
scanf("%f", &temperatura);

printf("Entre com a umidade atual.\n");
scanf("%f", &umidade);

printf("Entre com o estoque atual.\n");
scanf("%u", &estoque);

// estrutura de decisao composta if e else

if (senha == 8920745){
    printf("Senha %d correta!\n", senha);
} else {
    printf("Senha %d invalida digite novamente: \n", senha);
}

if(idade >= 18){
    printf("%d ja é maior de idade!\n", idade);
} else {
    printf("%d não corresponde com a idade permitida!\n", idade);
}

if (numero1 > numero2) {
    printf("Sim, numero 1 %d é maior que o numero 2 %d!\n", numero1, numero2);
 }
else if (numero1 == numero2) { 
    printf("Os numeros sao iguais! %d,%d\n", numero1, numero2);
 }
else { 
    printf("Nao, numero 1 %d é menor que o numero 2 %d!\n", numero1, numero2);
}

if (temperatura <= 27){
    printf("Temperatura dentro do toleravel! \n");
} else {
    printf("Alerta Super Aquecimento Risco de Explosão! \n");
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






