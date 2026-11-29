<<<<<<< HEAD
#include<stdio.h>

void main(){
    int i, j, n, a[50], t, f, l, m, k, flag;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 0; i <n ; i++){
        printf("Enter the %d element : ", i+1);
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n; i++){
        for(j = i+1; j< n; j++){
            if (a[i]> a[j]){
                t = a[i];
                a[i] = a[j];
                a[j] = t; 
            }
        }
    }
    printf("Sorted array : ");
    for(i = 0; i < n; i++){      
        printf("%d\t", a[i]);
    }
    printf("\nEnter the key : ");
    scanf("%d", &k);
    f = 0;
    l = n-1;
    while(f <= l){
        m = (f+l)/2;
        if (a[m] == k){
            flag = 1;
            break;
        }
        else if(k > a[m]){
            f = m+1;
        }
        else{
            l = m-1;
        }
    }
    if (flag == 1){
        printf("Element found at position : %d", m+1);
    }
    else{
        printf("Element not found  ");
    }
}
=======

>>>>>>> 898bcc58f890a9b4e6149d3b35dd4960f87b6d5b
