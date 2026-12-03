#include<stdio.h>

void main(){
    char a ;
    do {
        printf("a. Aditya, b. Aditya RC\n");
        a = getche();
        if (a == 'a' ){
            printf("Aditya \n");
        }
        else{
            printf("Aditya RC\n");
        }
    }while (1);
}