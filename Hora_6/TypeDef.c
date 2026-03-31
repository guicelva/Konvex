#include <stdio.h>

typedef int Number;
typedef char String[50];
typedef char Initials[3];

int main(){
//typedef existing_type new_game

Number x = 3;
Number y = 4;
Number z = x + y;

String name = "Bro Code";

Initials user1 = "BC";
Initials user2 = "SS";
Initials user3 = "PS";
Initials user4 = "ST";

printf("%s", user1);
printf("%s", user2);
printf("%s", user3);
printf("%s", user4);

}