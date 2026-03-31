#include <stdio.h>

void birthday(int* age);
int main(){


    int age = 25;
    int *pAge = &age;

    birthday(pAge);
/*
    printf("%p\n", &age);
    printf("%p\n", pAge);
*/

     printf("You are %d years old", age);

    return 0;
}
void birthday(int* age){
    //pass by reference
    (*age)++;  // (give value of 25)++ [then increment it by one] 
}