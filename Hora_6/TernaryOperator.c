#include <stdio.h>
#include <stdbool.h>

int main(){

  //ternary operator ? = shorthand for if-else statements
/*
   int x = 5;
   int y = 6;
   int max = (x > y) ? x : y; // (condition) ? [value if true] : [value if false];

   printf("%d", max);
*/ 
/*
   bool isOnline = true;
   printf("%s", (isOnline) ? "online" : "offline");
*/
/*
    int number = 8;

    printf("%d is %s", number, (number % 2 == 0) ? "even" : "odd");
*/
/*
    int age = 21;

    printf("%s", (age > 18) ? "adult" : "child");
*/

    int hours = 12;
    int minutes = 30;

    printf("%02d:%02d %s", hours, minutes, (hours < 12) ? "AM" : "PM");







    return 0;
}