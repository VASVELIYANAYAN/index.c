#include<stdio.h>
#include<conio.h>

void main()
{
    int fork[5]={1,1,1,1,1};
    int i,left,right;

    clrscr();

    for(i=0;i<5;i++)
    {
        left=i;
        right=(i+1)%5;

        if(fork[left]==1 && fork[right]==1)
        {
            fork[left]=0;
            fork[right]=0;

            printf("\nPhilosopher %d is Eating",i+1);

            fork[left]=1;
            fork[right]=1;
        }
        else
        {
            printf("\nPhilosopher %d is Waiting",i+1);
        }
    }

    getch();
}