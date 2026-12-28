#include<stdio.h>

long long factorial(int n)
{
    if (n <= 1){  // base case
        return 1;
    }
    return n * factorial(n - 1);
}

int main()
{
    int num;
    printf("Enter a number (0 to 20): \n");
    scanf("%d", &num);
    if (num < 0 || num > 20){
        printf("Wrong Input\n");
    }
    else{
        printf("Factorial of %d is %lld\n", num, factorial(num));
    }
    return 0;
}
