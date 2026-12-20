#include <stdio.h>

int main()
{
    int mark1, mark2, mark3;
    int total;
    float average;

    printf("STUDENT MARKS CALCULATOR\n");

    printf("Enter first mark: ");
    scanf("%d", &mark1);

    printf("Enter second mark: ");
    scanf("%d", &mark2);

    printf("Enter third mark: ");
    scanf("%d", &mark3);

    total = mark1 + mark2 + mark3;
    average = total / 3.0;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);

    return 0;
}
