#include <stdio.h>
int main(){

float farhen  = 0;
float celsius = 0;    

printf("Insira temperatura em graus Fahrenheit: ");
scanf("%f", &farhen);

celsius = (farhen - 32) * 5 / 9;
 
printf("%.1f graus Celsius", celsius);






    return 0;
}