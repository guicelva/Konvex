#include <stdio.h>
int main(){

int salario = 0;

printf("qual seu salario?: ");
scanf("%d", &salario);

int IR = salario*15/100;
int INSS = salario*11/100;
int sindicato = salario*3/100;
int salaLiq = salario - IR - INSS - sindicato;


  printf("Salario Bruto : R$ %d\n", salario);
   printf("(-) IR (15%) : R$ %d\n", IR);
    printf("(-) INSS (11%) : R$ %d\n", INSS);
     printf("(-) Sindicato (3%) : R$ %d\n", sindicato);
      printf("Salario Liquido : R$ %d", salaLiq);
      


    return 0;
}