#include <stdio.h>
#include <string.h>
int main(){

   int age = 0;
   float gpa = 0.0f;
   char grade = '\0';
   char name[30] = "";

printf("Enter you age: ");   
scanf("%d", &age);

printf("Enter your gpa: ");
scanf("%f", &gpa);

printf("Enter your grade: ");
scanf(" %c", &grade);

/*printf("Enter your first name: ");
scanf("%s", &name);
*/

getchar(); //limpa o buffer do teclado para evitar que o fgets pegue o enter do scanf anterior
printf("Enter your full name: ");
//tamanho fica igual la no char name[numero]
//stdin é standard input ou seja teclado
fgets(name, sizeof(name), stdin);
name[strlen(name) - 1] = '\0'; //remove o \n que o fgets coloca no final da string


printf("%s\n", name); 
printf("%d\n", age);   
printf("%.2f\n", gpa); 
printf("%c\n", grade); 


    return 0;
}