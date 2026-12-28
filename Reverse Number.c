#include<stdio.h>
int main()
{
    int num;
    long long reverse = 0;
    printf("Enter an integer number: \n");
    scanf("%d", &num);
    while (num != 0){
        reverse = reverse * 10 + num % 10;  // add the last digit
        num = num / 10;                     // remove the last digit
    }
    printf("Reversed number is %lld\n", reverse);
    return 0;
}
