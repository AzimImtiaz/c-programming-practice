#include<stdio.h>
int main()
{
    int arr[100], n, i, j, temp;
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
    for (i = 0; i < n - 1; i++){
        for (j = 0; j < n - 1 - i; j++){
            if (arr[j] > arr[j + 1]){  // swap if the order is wrong
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Sorted numbers: ");
    for (i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
