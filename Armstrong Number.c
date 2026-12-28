#include<stdio.h>
int main()
{
    // 153 is an armstrong number because 1*1*1 + 5*5*5 + 3*3*3 = 153
    int num, temp, digit, sum = 0;
    printf("Enter a 3 digit number: \n");
    scanf("%d", &num);
    if (num < 100 || num > 999){
        printf("Wrong Input\n");
        return 0;
    }
    temp = num;
    while (temp > 0){
        digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }
    if (sum == num){
        printf("%d is an armstrong number\n", num);
    }
    else{
        printf("%d is not an armstrong number\n", num);
    }
    return 0;
}
