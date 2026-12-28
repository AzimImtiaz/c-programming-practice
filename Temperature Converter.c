#include<stdio.h>
int main()
{
    int choice;
    float celsius, fahrenheit;
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: \n");
    scanf("%d", &choice);
    if (choice == 1){
        printf("Enter temperature in Celsius: \n");
        scanf("%f", &celsius);
        fahrenheit = celsius * 9 / 5 + 32;
        printf("%.2f C is equal to %.2f F\n", celsius, fahrenheit);
    }
    else if (choice == 2){
        printf("Enter temperature in Fahrenheit: \n");
        scanf("%f", &fahrenheit);
        celsius = (fahrenheit - 32) * 5 / 9;
        printf("%.2f F is equal to %.2f C\n", fahrenheit, celsius);
    }
    else{
        printf("Wrong Input\n");
    }
    return 0;
}
