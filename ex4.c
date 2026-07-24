#include <stdio.h>

int main()
{
    int calscore,physcore,sciscore;
    char name[20];
    float avg;
    printf("Enter a name:");
    scanf("%s",name);
    printf("Enter calculus score:");
    scanf("%d",&calscore);
    printf("Enter physic score:");
    scanf("%d",&physcore);
    printf("Enter science score:");
    scanf("%d",&sciscore);
    avg = (calscore+physcore+sciscore)/3;
    if(avg>=80)
    {
        printf("%s,your avg score is %.2f . your grade is A\n",name,avg);
    }
    else if(70>=avg)
    {
        printf("%s,your avg score is %.2f . your grade is B\n",name,avg);
    }
    else if(60>=avg)
    {
        printf("%s,your avg score is %.2f . your grade is C\n",name,avg);
    }
    else if(50>=avg)
    {
        printf("%s,your avg score is %.2f . your grade is D\n",name,avg);
    }
    else
    {
        printf("%s,your avg score is %.2f . your grade is F\n",name,avg);
    }
}