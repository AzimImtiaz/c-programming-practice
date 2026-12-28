#include<stdio.h>
int main()
{
    int arr[100], n, i, largest, smallest;
    printf("How many numbers (1 to 100): \n");
    scanf("%d", &n);
    if (n < 1 || n > 100){
        printf("Wrong Input\n");
        return 0;
    }
    printf("Enter %d numbers: \n", n);
    for (i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    largest = arr[0];
    smallest = arr[0];
    for (i = 1; i < n; i++){
        if (arr[i] > largest){
            largest = arr[i];
        }
        if (arr[i] < smallest){
            smallest = arr[i];
        }
    }
    printf("Largest number is %d\n", largest);
    printf("Smallest number is %d\n", smallest);
    return 0;
}
