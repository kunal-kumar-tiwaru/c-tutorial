#include<stdio.h>
int main()
// FOR Number of days in month
{char A,int c;
    printf("Enter the name of the month:\n");
    scanf("%c",&A);
    if (A='January'||A =='March'||A =='May'||A=='July'||A=='August'||A=='October'||A=='December')
    {printf("The number of days in month is 31.");
    }
    else if (A='February');
    {printf("enter the year");
    scanf("%d",&c);
    if (c%4==0)
    {printf("Number of days is 29");}
    else
    {printf("the number of days is 28");}
    }
    return 0;
}