#include<stdio.h>

struct student
{
    char name[50];
    int roll;
    float cgpa;
};

int main()
{
    struct student s[50];
    int n, i;
    printf("How many students (1 to 50): \n");
    scanf("%d", &n);
    if (n < 1 || n > 50){
        printf("Wrong Input\n");
        return 0;
    }
    for (i = 0; i < n; i++){
        printf("Enter name, roll and cgpa of student %d: \n", i + 1);
        scanf("%49s %d %f", s[i].name, &s[i].roll, &s[i].cgpa);
    }
    printf("\nName\tRoll\tCGPA\n");
    for (i = 0; i < n; i++){
        printf("%s\t%d\t%.2f\n", s[i].name, s[i].roll, s[i].cgpa);
    }
    return 0;
}
