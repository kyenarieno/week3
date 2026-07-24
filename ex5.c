#include <stdio.h>

int main()
{
    float hig,rad;
    float vol;
    printf("enter cone hight:");
    scanf("%f",&hig);
    printf("enter base radius:");
    scanf("%f",&rad);
    vol = (22.7*((rad*rad)*hig))/3;
    printf("cone volume: %.2f\n",vol);
    if(vol >=260 )
    {
        printf("this cone is perfect for supun project\n");
    }
    else
    {
        printf("this cone is not fit for supun project\n");
    }



}