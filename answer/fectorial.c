#include<stdio.h>
#include<conio.h>

void main()
{
    int n,i;
    long int fact=1;

    clrscr();

    printf("Enter number: ");
    scanf("%d",&n);

    if(n<0)
    {
        printf("Factorial not possible");
    }
    else
    {
        for(i=1;i<=n;i++)
            fact=fact*i;

        printf("Factorial = %ld",fact);
    }

    getch();
}