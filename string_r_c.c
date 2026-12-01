#include<stdio.h>
#include<string.h>

// void main(){
//     char s[50], a;
//     int i, len,j ;
//     printf("Enter the string : ");
//     scanf("%s", s);
//     printf("Enter the character to be removed : ");
//     scanf(" %c", &a);
//     len = strlen(s);

//     for (i = 0 ; i < len; i++){
//         if (s[i] == a){
//             for(j = i; j < len; j++){
//                 s[j] = s[j+1];
//             }
//         }
//     }
//     printf("The modified string is : %s", s);
// }

void main(){
    char s[50];
    int i, j, k, len;
    printf("Enter the string : ");
    scanf("%s", s);
    len = strlen(s);
    for(i = 0; i < len ; i++){
        for(j = i+1; j<len ; j++){
            if (s[i] == s[j]){
                for (k = j; k < len ; k++){
                    s[k] = s[k+1];
                }
            }
        }
    }
    printf("String without duplicates : %s", s);
    
    
     
}

