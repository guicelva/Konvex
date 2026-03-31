#include <stdio.h>

int main(){

    int numbers[] = {10, 20, 30, 40, 50, 60, 70, 80, 80};
    char grades[] = {'A','B', 'C', 'D', 'F'};
    char name[] = "Bro Code"; 
   
    /*
   printf("%d", sizeof(numbers));
   printf("%d", sizeof(numbers[0]));
*/

   int size = sizeof(numbers) / sizeof(numbers[0]);

    

  for(int i = 0; i < size; i++){
    printf("%d ", numbers[i]);
  }



    return 0;
}