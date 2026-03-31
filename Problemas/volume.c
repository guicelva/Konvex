#include <stdio.h>
int main(){

float raio = 0;
float altura = 0;
float volume = 0;
float pi = 3.14;


printf("Qual o raio do cilindro?: ");
scanf("%f", &raio);

printf("Qual a altura do cilindro?: ");
scanf("%f", &altura);

volume = pi * raio * raio * altura;

printf("o volume eh de %.1f litros", volume);




    return 0;
}