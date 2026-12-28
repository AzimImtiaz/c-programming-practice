#include<stdio.h>
int main()
{
    int n, i, first = 0, second = 1, next;
    printf("How many terms (1 to 40): \n");
    scanf("%d", &n);
    if (n < 1 || n > 40){
        printf("Wrong Input\n");
        return 0;
    }
    for (i = 1; i <= n; i++){
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
