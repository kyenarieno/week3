#include <stdio.h>

int main()
{
    int num1;
    printf("Enter a number:");
    scanf("%d",&num1);
    switch(num1<100)
    {
        case 1:
        switch(num1 % 2 == 0)
        {  
            case 1:
            printf("even\n");
            break;
            case 0:
            printf("odd\n");
            break;
        }
        break;
        case 0:
            printf("%d is  out of range\n",num1);
            break;
    }
    
}