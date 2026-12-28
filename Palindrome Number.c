#include<stdio.h>
int main()
{
    int num, temp;
    long long reverse = 0;
    printf("Enter a positive integer number: \n");
    scanf("%d", &num);
    temp = num;
    while (temp > 0){
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
    }
    if (num == reverse){
        printf("%d is a palindrome number\n", num);
    }
    else{
        printf("%d is not a palindrome number\n", num);
    }
    return 0;
}
