#include <stdio.h>

int main(){


   FILE *pFile = fopen("C:\\Users\\User\\OneDrive\\Área de Trabalho\\Programas\\output.txt", "w"); // w = write, r = read

    char text[] = "BOOTY BOOTY BOOTY\nROCKIN' EVERYWHERE!";

    if(pFile == NULL){
        perror("Error opening file");
        return 1;
    }

    fprintf(pFile, "%s", text);

    printf("File was written successfully!\n");

   fclose(pFile);


    return 0;
}