#include<stdio.h>
int main()
{
    float num1, num2;
    char op;
    printf("Enter an expression (example: 5 + 3): \n");
    scanf("%f %c %f", &num1, &op, &num2);
    switch (op){
        case '+':
            printf("Result: %.2f\n", num1 + num2);
            break;
        case '-':
            printf("Result: %.2f\n", num1 - num2);
            break;
        case '*':
            printf("Result: %.2f\n", num1 * num2);
            break;
        case '/':
            if (num2 == 0){
                printf("Can not divide by zero\n");
            }
            else{
                printf("Result: %.2f\n", num1 / num2);
            }
            break;
        default:
            printf("Wrong operator\n");
    }
    return 0;
}
