#include <stdio.h>
int main(){
int numeroX = 5, resultadoY;

printf("antes do incremento: %d\n", numeroX);
// pos-incremento
// Y recebe 5 - X vira 6
// primeiro usa - depois aumenta
resultadoY = numeroX++;
printf("Apos pos-incremento - Y recebe: %d - X vira: %d\n", resultadoY, numeroX);
// pre-decremento
// X vira 7 - Y recebe 7
// primeiro aumenta - depois usa
resultadoY = ++numeroX;
printf("Apos pré-incremento - x vira: %d - Y recebe: %d\n", numeroX, resultadoY);
// pos-decremento
// Y recebe 7 -  X vira 6
// primeiro usa - depois diminui
resultadoY = numeroX--;
printf("Apos pos-decremento - Y recebe: %d - X vira: %d\n", resultadoY, numeroX);
// pre-decremento
// x vira 5 - y recebe 5
// primeiro diminui - depois usa
resultadoY = --numeroX;
printf("Apos pre-decremento - x vira: %d - Y recebe: %d\n", numeroX, resultadoY);




return 0;

}