#include<stdio.h>
int main()
{
    int arr[100], n, i, sum = 0;
    float average;
    printf("How many numbers (1 to 100): \n");
    scanf("%d", &n);
    if (n < 1 || n > 100){
        printf("Wrong Input\n");
        return 0;
    }
    printf("Enter %d numbers: \n", n);
    for (i = 0; i < n; i++){
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    average = (float)sum / n;
    printf("Sum is %d\n", sum);
    printf("Average is %.2f\n", average);
    return 0;
}
