#include <stdio.h>

int main(){

    for(int i = 1; i <= 10; i++){
   
   if(i ==4){
    continue; //exit loop when i is 4
   }

   
        printf("%d\n", i);
    }


    return 0;
}