#include<stdio.h>
#include<conio.h>

int mutex=1;
int shared=0;

void lock()
{
    if(mutex==1)
    {
        mutex=0;
        printf("\nMutex Locked");

        shared++;

        printf("\nShared Data = %d",shared);

        mutex=1;
        printf("\nMutex Unlocked");
    }
    else
    {
        printf("\nProcess is Waiting");
    }
}

void main()
{
    clrscr();

    lock();
    lock();

    getch();
}