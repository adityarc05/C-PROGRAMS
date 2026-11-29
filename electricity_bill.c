#include<stdio.h>
#include<string.h>

void main(){
    int i, j, n, n_a, watt[50], time,  days, month;
    char app[50][50];
    float  p_kw [50] , units[50], total_amount = 0, total_units = 0;
    printf("Enter the number of appliance : ");
    scanf("%d", &n);

    for (i= 0; i < n ; i++){
        printf("Appliance %d : ", i+1);
        scanf("%s", app[i]);
        printf("Enter power consumed in watt : ");
        scanf("%d", &watt[i]);
        printf("Number of %s : ", app[i] );
        scanf("%d", &n_a);
        printf("Usage time of %s in hours: ", app[i]);
        scanf("%d", &time);
        p_kw[i] = (watt[i] * n_a / 1000.0);
        units[i] =  p_kw[i]*time;
    }
    for (i = 0; i <n; i++){
        total_units += units[i];
    }
    int f_charge = 150;
    printf("1. January\n 2. Febrauary\n 3. March\n 4. April\n 5. May\n 6. June\n 7. July\n 8. August\n 9. September\n 10. October\n 11. November\n 12. December\n");
    printf("Enter the month : ");
    scanf("%d", &month);
    switch(month){
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        days = 31;
        break;
        default:
        days = 30;
        break;
    }
    float unit_month = total_units *days;
    if (unit_month <= 100 ){
        total_amount = (unit_month*4) ;
    }
    else if(unit_month <= 200){
        total_amount = ((100 * 4) + ((unit_month-100)*5));
    }
    else if(unit_month <= 300){
        total_amount = ((100 * 4) + (100 * 5) +  ((unit_month-200)*5.5));
    }
    else{
        total_amount = ((100 * 4) + (100 * 5) + (100 * 5.5) + ((unit_month-300)*6));
    }
    total_amount += f_charge;
    
    printf("\n\n\n");
    printf("________BILL________\n");
    for (i = 0; i < n; i++){
        printf("%s : %d WATT\n", app[i], watt[i]);
    }
    printf("------------------------------------\n");
    printf("Daily unit count : %.2f\n", total_units);
    printf("No of days in selected month  : %d\n", month);
    printf("Monthly Total units : %.2f\n", unit_month);
    printf("Fixed Amount : %d\n", f_charge);
    printf("Total Amount : %0.2f\n", total_amount);
}