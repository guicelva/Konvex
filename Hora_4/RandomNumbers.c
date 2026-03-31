#include <stdio.h>
#include <stdlib.h> //for rand() and srand()
#include <time.h>   //for time()

// Pseudorandom not actually random, but appears to be random

int main(){

    srand(time(NULL));

      int min = 50;
      int max = 100;


      int randomNum1 = (rand() % (max - min + 1)) + min;
      int randomNum2 = (rand() % (max - min + 1)) + min;
      int randomNum3 = (rand() % (max - min + 1)) + min;


     printf("%d %d %d", randomNum1, randomNum2, randomNum3);



return 0;
}