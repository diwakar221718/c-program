#include<stdio.h>

int main(){
    // input temperature in farenhite.
float celsius,farenhite;
printf("enter temperature in farenhite");
scanf("%f",&farenhite);

// convert farenhite to celsius
celsius = (farenhite - 32)*5/9;

// output temperature in celsius
printf("temperature in celsius = %f\n",celsius);
    return 0;
}