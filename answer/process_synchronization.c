#include<stdio.h>
#include<conio.h>

int mutex=1;
int shared=0;

void wait()
{
    mutex--;
}

void signal()
{
    mutex++;
}

void main()
{
    clrscr();

    if(mutex==1)
    {
        wait();

        shared=shared+10;

        printf("Process 1 is executing");
        printf("\nShared Data = %d",shared);

        signal();
    }
    else
    {
        printf("Process is waiting");
    }

    getch();
}