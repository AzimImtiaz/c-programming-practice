#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch, lower;
    printf("Enter a character: \n");
    scanf("%c", &ch);
    lower = tolower(ch);  // so that both 'A' and 'a' work
    if (lower < 'a' || lower > 'z'){
        printf("%c is not an alphabet\n", ch);
    }
    else if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u'){
        printf("%c is a vowel\n", ch);
    }
    else{
        printf("%c is a consonant\n", ch);
    }
    return 0;
}
