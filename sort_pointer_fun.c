#include<stdio.h>

void sort(int a[], int n);

void sort(int a[], int n){
    int i, j, temp;
    for (i = 0; i < n; i++){
        for(j = i +1; j < n; j++){
            if (a[i] > a[j] ){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

}
void main(){
    int n, a[50], i;
    printf("Enter the numebr of elements : ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("Enter %d element : ",i+1);
        scanf("%d", &a[i]);
    }
    sort(a, n);
    printf("Sorted Elements : ");
    for(i = 0 ; i < n ; i++)
        printf("%d \t", a[i]);
    }
