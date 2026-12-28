#include<stdio.h>
int main()
{
    int arr[100], n, i, target, position = -1;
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
    printf("Enter the number to search: \n");
    scanf("%d", &target);
    for (i = 0; i < n; i++){
        if (arr[i] == target){
            position = i + 1;  // index starts from 0, position from 1
            break;
        }
    }
    if (position == -1){
        printf("%d is not found\n", target);
    }
    else{
        printf("%d is found at position %d\n", target, position);
    }
    return 0;
}
