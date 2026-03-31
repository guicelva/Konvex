#include <stdio.h>
#include <windows.h> //SLEEP FUNCTION FOR WINDOWS

int main (){
//for loop + repeat code a limited # of times
// for (initialization; condition; update)

for(int i = 10; i >= 1; i--){
    Sleep(1000); //SLEEP FUNCTION FOR WINDOWS (1000 milliseconds = 1 second)
    printf("%d\n", i);

}

printf("HAPPY NEW YEAR!\n");




    return 0;
}