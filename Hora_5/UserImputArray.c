#include <stdio.h>

int main(){

   int scores[3] = {0};

      
     for(int j = 0; j < sizeof(scores) / sizeof(scores[0]); j++){
        
         printf("Enter a score: ");
         scanf("%d", &scores[j]);

     }



   for(int i = 0; i < sizeof(scores) / sizeof(scores[0]); i++){
    printf("%d ", scores[i]);

   }


    return 0;
}