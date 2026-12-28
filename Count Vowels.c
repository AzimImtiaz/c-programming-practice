#include<stdio.h>
#include<ctype.h>
int main()
{
    char str[200], ch;
    int i, vowels = 0;
    printf("Enter a sentence: \n");
    fgets(str, sizeof(str), stdin);  // fgets can read spaces also
    for (i = 0; str[i] != '\0'; i++){
        ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
            vowels++;
        }
    }
    printf("Total vowels: %d\n", vowels);
    return 0;
}
