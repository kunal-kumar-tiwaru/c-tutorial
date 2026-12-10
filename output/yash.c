 #include<stdio.h>
 int main ()
 //let's Make a fucking calculator
 {int a,b;
    printf("Enter the first and second number:\n");
    scanf("%d%d",&a,&b);
    if (a+b)
    {printf("The addition of two numbers is:%d",a+b);
    }
    else if (a-b)
    {printf("The subtraction of two numbers is:%d",a-b);
    }
    else if (a*b)
    {printf("The product of two numbers is:%d",a*b);
    }
    else if (a/b)
    {printf("The quotient is:%d",a/b);
    printf("the remainder is:%d",a%b);
    }
    return 0;
 }