#include<stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num1, num2;
    printf("Enter two integer numbers: \n");
    scanf("%d %d", &num1, &num2);
    swap(&num1, &num2);  // sending the addresses of the variables
    printf("After swapping number-1 is %d and number-2 is %d\n", num1, num2);
    return 0;
}
