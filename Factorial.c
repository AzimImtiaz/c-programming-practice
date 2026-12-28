#include<stdio.h>
int main()
{
    int num, i;
    long long factorial = 1;
    printf("Enter a number (0 to 20): \n");
    scanf("%d", &num);
    if (num < 0 || num > 20){  // 21! does not fit in long long
        printf("Wrong Input\n");
    }
    else{
        for (i = 1; i <= num; i++){
            factorial = factorial * i;
        }
        printf("Factorial of %d is %lld\n", num, factorial);
    }
    return 0;
}
