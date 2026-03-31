#include <stdio.h>
#include <stdbool.h>
int main (){

//variable = a reusable container for a value
//behaves as if it were the value it contains

char name[] = "Bro Code";
char food[] = "pizza";
char email[] = "computaria@gmail.com";
/*
printf("Hello %s\n", name);
printf("Your favorite food is %s\n", food);
printf("Your email is %s\n", email);
*/


bool isOnNline = false;
bool isStudent = 0;
/*
printf("%d", isOnNline);
*/

if(isStudent){
    printf("You are a student");
}
else{
    printf("You are NOT a student");
}

return 0;
}
