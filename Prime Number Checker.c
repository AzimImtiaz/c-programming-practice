#include<stdio.h>
int main()
{
    int num, i, is_prime = 1;
    printf("Enter an integer number: \n");
    scanf("%d", &num);
    if (num < 2){
        is_prime = 0;  // 0, 1 and negative numbers are not prime
    }
    for (i = 2; i <= num / i; i++){  // checking up to square root is enough
        if (num % i == 0){
            is_prime = 0;
            break;
        }
    }
    if (is_prime == 1){
        printf("%d is a prime number\n", num);
    }
    else{
        printf("%d is not a prime number\n", num);
    }
    return 0;
}
