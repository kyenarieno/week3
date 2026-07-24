#include <stdio.h>

int main()
{
    int num1,num2;
    printf("Enter a number:");
    scanf("%d",&num1);
    printf("Enter a number:");
    scanf("%d",&num2);
    if(num1 == num2)
    {
        printf("match");
    }
    else
    {
        printf("does not match try again\n");
    }
}