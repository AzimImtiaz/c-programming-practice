#include<stdio.h>
int main()
{
    int num1, num2, a, b, temp, gcd;
    long long lcm;
    printf("Enter two positive integer numbers: \n");
    scanf("%d %d", &num1, &num2);
    if (num1 <= 0 || num2 <= 0){
        printf("Wrong Input\n");
        return 0;
    }
    a = num1;
    b = num2;
    while (b != 0){  // Euclidean algorithm
        temp = a % b;
        a = b;
        b = temp;
    }
    gcd = a;
    lcm = (long long)num1 / gcd * num2;
    printf("GCD is %d\n", gcd);
    printf("LCM is %lld\n", lcm);
    return 0;
}
