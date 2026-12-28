#include<stdio.h>
int main()
{
    int rows, i, j;
    printf("Enter number of rows: \n");
    scanf("%d", &rows);

    printf("Right triangle:\n");
    for (i = 1; i <= rows; i++){
        for (j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }

    printf("Pyramid:\n");
    for (i = 1; i <= rows; i++){
        for (j = 1; j <= rows - i; j++){  // spaces before the stars
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
