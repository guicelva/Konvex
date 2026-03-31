#include <stdio.h>

int main(){
/*
int = whole number
float = single-precision decimal number
double = double=precision decimal number
char = single character
char[] = array of characters
bool = true or false
*/    

// variable = a reusable container for a value
//  behaves as if it were the value it contains
// % significa especificador, d significa int (decimal)

int age = 25;
int year = 2025;
int quantity = 2;
/*printf("You are %d years old\n", age);
printf("The year is %d\n", year);
printf("You have ordered %d x items\n ", quantity);
*/


float gpa = 2.5;
float price = 19.99;
float temperature = -10.1;
/*
printf("Your gpa is %.1f\n", gpa);
printf("The price is $%.2f\n", price);
printf("The temperature is %.1f\n", temperature);
*/


double pi = 3.1415926535897;
double e = 2.7182818284590;
/*
// lf = long flout, nesse caso é o mesmo que f, mas para double, que tem mais casas decimais
printf("The value of pi is %.13lf\n", pi);
printf("The value of e is %.13lf\n", e);
*/


char grade = 'A';
char symbol = '!';
char currency = '$';

printf("Your grade is %c\n", grade);
printf("Your favorite symbol is %c\n", symbol);
printf("The currency is %c\n", currency);



return 0;
}