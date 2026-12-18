#include<stdio.h>
#include<conio.h>

void main()
{
    int n,temp,rem,rev=0;

    clrscr();

    printf("Enter number: ");
    scanf("%d",&n);

    temp=n;

    if(n<0)
    {
        printf("Not Palindrome");
    }
    else
    {
        while(n>0)
        {
            rem=n%10;
            rev=rev*10+rem;
            n=n/10;
        }

        if(temp==rev)
            printf("Palindrome Number");
        else
            printf("Not Palindrome");
    }

    getch();
}