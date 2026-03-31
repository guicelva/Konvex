#include <stdio.h>

int main(){

    FILE *pFile = fopen("input.txt", "r");
    char buffer[1024] = {0};
    fclose(pFile);

    if(pFile == NULL){
      printf("Could not open file\n");
      return 1;
    }

    while(fgets(buffer, sizeof(buffer), pFile) != NULL){
     printf("%s", buffer);
    }


    return 0;
}