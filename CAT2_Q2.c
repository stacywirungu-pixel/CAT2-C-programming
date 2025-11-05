/*
name:Stacy Irungu
reg:CT100/G/26175/25
Description:C program to calculate gross pay,taxes and net pay including overtime
*/
#include <stdio.h>

int main(){
    float hours, wage;
    float gross, tax, net;
    
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    
    printf("Enter hourly wage: ");
    scanf("%f", &wage);
    
    if (hours > 40) {
        gross = (40 * wage) + ((hours - 40) * wage * 1.5);
    } else {
        gross = hours * wage;
    }
   
    if (gross <= 600) {
        tax = gross * 0.15;
    } else {
        tax = (600 * 0.15) + ((gross - 600) * 0.2);
    }
    
    net=gross-tax;
   
   printf("gross pay:%.2f\n",gross);
   printf("Taxes:%.2f\n", tax);
   printf("net pay:$%.2f\n",net);

return 0;
}