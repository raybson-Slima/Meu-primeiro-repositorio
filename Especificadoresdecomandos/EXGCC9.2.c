#include <stdio.h>
#include <string.h>

int main() {
	
	// Exercicio 9.2 da aula especificadores de comandos
	char nome[40];
	float altura;
	float peso;
	double saldoBancario;
	char nomedaMae[20];
	int idade;
	char inicialdonome;
	// lendo o valor dentro da variavel Char nome
	printf("Digite seu nome completo:");
	scanf("%s", nome); // Lê no máximo 49 caracteres da entrada padrão (stdin)
	
	printf("Digite seu nome completo:");
	scanf("%s", nomedaMae);

	// lendo o valor dentro da variavel Float altura
	printf("Digite sua altura:");
	scanf("%f", &altura);
	
	// lendo o valor dentro da variavel Float peso
	printf("Digite seu peso:");
	scanf("%f", &peso);
	
	// lendo o valor dentro da variavel Double saldoBancario
	// & o e comercial é usado para apontar uma variavel a serlida: f.c.d.i
	printf("Digite o seu saldo:");
	scanf(" %d", &saldoBancario);
	
	// lendo o valor dentro da variavel Int idade.
	printf("Digite sua idade:");
	scanf("%d", &idade);
	
    // lendo o valor dentro da variavel Int idade.
	// Em C usando o formatador %c de char presisa dar um espaço dentro das aspas duplas ex:" %C" pois o enter é lido como um carcter no scanf.
	printf("Digite a inicial do seu nome:");
	scanf(" %c", &inicialdonome);
	

	printf("\n===Dados inserido==\n");

	printf("Nome Completo:%s\n", nome);
	printf("Sua altura é: %.2f\n", altura);
	printf("Seu peso é: %.fkg\n", peso);
	printf("Seu saldo é: %dR$\n", saldoBancario);
	printf("Sua idade é: %d\n", idade);
	printf("A inicial do seu nome é: %c\n", inicialdonome);

	/*printf(“%formato1 %formato2”, variável1, variável2...);

	sintaxe do scanf: scanf("%formato1 %formato2", variável1, &variável2)
	& o e comercial é usado para apontar uma variavel a serlida: f.c.d. int
	o & não é usado para ler uma cadeia de caracteres (string) como o formatador %s.

	A seguir, você tem uma lista dos principais especificadores utilizados: 
	%d: Imprime um inteiro no formato decimal.
	%i: Equivalente a %d.
 	%f: Imprime um número de ponto flutuante no formato padrão.
 	%e: Imprime um número de ponto flutuante na notação científica.
 	%c: Imprime um único caractere.
 	%s: Imprime uma cadeia (string) de caracteres.
*/
	return 0;
}
