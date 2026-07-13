/* For calculator program */
#include<stdio.h>
#include "Calculator.h"
int main(){
    int var1,var2;
    printf("Enter First Integer :");
    scanf("%d",&var1);
    printf("Enter Second Integer :");
    scanf("%d",&var2);
    printf("\n Sum = %d", addition(var1,var2));
    printf("\n Subtraction = %d", subtraction(var1,var2));
    printf("\n Product = %d", multiplication(var1,var2));
    printf("\n Division = %.2f", division(var1,var2));
}