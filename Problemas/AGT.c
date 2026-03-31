#include <stdio.h>
int main(){
char NomePiloto[50] = "";
int distancia = 0;
int tempo = 0;
int velMedia = 0;

printf("Insira o primeiro nome do piloto: ");
scanf("%s", NomePiloto);

printf("Insira o tempo que demorou para percorrer(horas): ");
scanf("%d", &tempo);

printf("Insira a distancia percorrida(kilometros): ");
scanf("%d", &distancia);

velMedia = distancia / tempo;

printf("A velocidade media do %s foi %d km/h", NomePiloto, velMedia);




    return 0;
}