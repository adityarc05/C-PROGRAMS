// #include<stdio.h>

// int sum(int a[50], int n);

// int sumo(int a[50], int n);

// int sume(int a[50], int n);

// int sum(int a[50], int n){
//     int sum = 0, i;
//     for (i = 0; i < n; i++){
//         sum += a[i];
//     }
//     return sum;
    
// }

// int sumo(int a[50], int n){
//     int sumo = 0, i;
//     for (i = 0; i < n; i++){
//         if ((a[i]%2) != 0){
//             sumo += a[i];
//         }}
        
//     return sumo;
    
// }

// int sume(int a[50], int n){
//     int sume = 0, i;
//     for (i = 0; i < n; i++){
//         if ((a[i]%2) == 0){
//             sume += a[i];
//         }
//         }
//         return sume;
//     }

// void main(){
//     int n, i,  a[50];
//     printf("Enter the numebr of elements : ");
//     scanf("%d", &n);
//     printf("Enter the elements : ");
//     for ( i = 0; i < n; i++){
//         scanf("%d", &a[i]);
//     }
//     printf("Total sum is : %d\n", sum(a, n));
//     printf("Total number of even numbers in array is : %d\n", sume(a, n));
//     printf("Total number of odd numbers in array is : %d\n", sumo(a, n));


// }

#include<stdio.h>

void push(int a[], int e, int n);

int pull(int a[], int n);

void main(){
    int a[50], n, i, o, e, x ;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++){
        printf("Enter tkhe first element of queue : ");
        scanf("%d", &a[i]);

    }
    printf("Queue elements\n");
    for(i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }
    printf("\nEnter the option : 1. Push 2. Pull : ");
    scanf("%d", &o);
    if (o == 1){
        printf("Enter the element pushed : ");
        scanf("%d", &e);
        
        push(a, e, n);
        n++;
        
        
    }
    else if (o == 2){
        x = pull(a, n);
        printf("Pulled element : %d\n", x);
        n--;
    }
    else{
        printf("invalid option");
    }
    printf("Queue elements are : \n");
    for  (i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }
}

void push(int a[], int e, int n){
    
    a[n] = e;
    n++;
    
}
int pull(int a[], int n){
    int i;
    int z =  a[0];
    for(i = 0; i < n; i++){
        a[i] = a[i+1]; 
    }
    return z;
     
}