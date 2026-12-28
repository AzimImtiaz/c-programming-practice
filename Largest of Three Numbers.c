#include<stdio.h>
int main()
{
    int num1, num2, num3, largest;
    printf("Enter three integer numbers: \n");
    scanf("%d %d %d", &num1, &num2, &num3);
    largest = num1;  // assume the first number is the largest
    if (num2 > largest){
        largest = num2;
    }
    if (num3 > largest){
        largest = num3;
    }
    printf("Largest number is %d\n", largest);
    return 0;
}
