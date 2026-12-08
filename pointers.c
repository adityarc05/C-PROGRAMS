#include<stdio.h>

void main(){
    int a = 10;
    int* p = &a;
    printf("Value :  %d\n", a);
    printf("Address : %p\n", p );
}