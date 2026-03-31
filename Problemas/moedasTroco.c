#include <stdio.h>
int main(){

int dinheiro = 0;
int nota50 = 0;
int nota20 = 0;
int nota10= 0;
int nota5=0;
int nota2=0;
int nota1=0;


printf("troco pra quantos?: ");
scanf("%d", &dinheiro);

nota50 = dinheiro / 50;

nota20 = ( dinheiro % 50) / 20;

nota10 = ((dinheiro % 50) % 20) / 10;

nota5 = ((( dinheiro % 50) % 20) % 10) / 5; 

nota2 = ((((dinheiro%50) % 20) % 10) % 5) / 2;

nota1 = (((((dinheiro % 50) % 20) % 10) % 5) % 2) /1;


printf("%d notas de 50R$ \n%d notas de 20R$ \n%d notas de 10R$ \n%d notas de 5R$ \n%d notas de 2R$\n%d notas de 1R$", nota50, nota20, nota10, nota5, nota2, nota1);
   





    return 0;
}