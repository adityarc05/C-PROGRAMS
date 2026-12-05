#include<stdio.h>
#include<string.h>

void main(){
    char a[50], b[] = "aeiou";
    int j, i, z[] = {0, 0, 0, 0, 0}, c_c = 0, n = 0;
    printf("Enter the string : ");
    scanf("%s", a);
    for(i = 0; b[i] != '\0'; i++){
        for(j = 0; a[j] != '\0'; j++){
            if (b[i] == a[j]){
                z[i]+=1;
            }
            
        }
    }
    int l = strlen(a);
    for (i = 0; i < 5; i++){
        n+= z[i];
    }
    c_c = l - n;
    printf("Frequency of a : %d\n", z[0]);
    printf("Frequency of e : %d\n", z[1]);
    printf("Frequency of i : %d\n", z[2]);
    printf("Frequency of o : %d\n", z[3]);
    printf("Frequency of u : %d\n", z[4]);
    printf("Consonant count : %d\n", c_c);
}
// int a[50][50], b[50], i, j, n;
//     printf("Enter the number of elements : ");
//     scanf("%d", &n);
//     printf("Enter the elements : ");
//     for ( i = 0; i < n; i++){
//         for(j = 0 ; j < n; j++){
//             scanf("%d", &a[i][j]);
//         }
        
//     }
//     for ( i = 0 ; i < n ; i++){
//         for ( j = 0; j < n; j++){
//             if ( i == j){
//                 b[i] = a[i][j];
//             }
//         }
//     }
//     for ( i = 0 ; i < n; i++){
//         printf("%d\n", b[i]);
//     }