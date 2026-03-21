#include <stdio.h>

int main () {

// Declar variaveis de produto, u i estoque, double valor unitario, double valor total e
// u i quantidade minima
char Produto_tv[50] = "Tv samsung";
char Produto_geladeira[50] = "Geladeiracrm55";

unsigned int estoqueProduto_tv = 19;
unsigned int estoqueProduto_geladeira = 21;

float valorProduto_tv = 2500.00;
float valorProduto_geladeira = 10000.00;

unsigned int estoque_MINProduto_tv = 10;
unsigned int estoque_MINProduto_geladeira = 20;

double valortotalProduto_tv;
double valortotalProduto_geladeira;

int resultadoA, resultadoB;
//exibir as informaçoes do produto
printf("Produto %s tem estoque %u e o valor unitario é %.2f\n", Produto_tv, estoqueProduto_tv, valorProduto_tv);
printf("Produto %s tem estoque %u e o valor unitario é %.2f\n", Produto_geladeira, estoqueProduto_geladeira, valorProduto_geladeira);

//comparações com o valor minimo de estoque usando operador relacional > maior.
resultadoA = estoqueProduto_tv > estoque_MINProduto_tv;
resultadoB = estoqueProduto_geladeira > estoque_MINProduto_geladeira;


printf("O produto %s tem estoque minimo %d\n", Produto_tv, resultadoA);
printf("O produto %s tem estoque minimo %d\n", Produto_geladeira, resultadoB);


//comparaçoes entre os valores totais dos produtos
printf("O valor total de A (%.2f) é maior que o valor total de B (%.2f)? %d\n",
     estoqueProduto_tv * valorProduto_tv, 
     estoqueProduto_geladeira * valorProduto_geladeira,
      (estoqueProduto_tv * valorProduto_tv) >
    (estoqueProduto_geladeira * valorProduto_geladeira));
    return 0;
}