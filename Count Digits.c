#include<stdio.h>
int main()
{
    int num, count = 0;
    printf("Enter an integer number: \n");
    scanf("%d", &num);
    // do while is used so that 0 is counted as 1 digit
    do{
        count++;
        num = num / 10;
    } while (num != 0);
    printf("Total digits: %d\n", count);
    return 0;
}
