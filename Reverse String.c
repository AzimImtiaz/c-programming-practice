#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i;
    printf("Enter a word: \n");
    scanf("%99s", str);
    printf("Reversed word is ");
    for (i = strlen(str) - 1; i >= 0; i--){
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
