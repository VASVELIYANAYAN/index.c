#include<stdio.h>
#include<conio.h>

int semaphore=1;

void wait()
{
    if(semaphore>0)
    {
        semaphore--;
        printf("\nProcess Entered");
    }
    else
    {
        printf("\nProcess is Waiting");
    }
}

void signal()
{
    semaphore++;
    printf("\nProcess Released");
}

void main()
{
    clrscr();

    printf("Initial Semaphore = %d",semaphore);

    wait();

    printf("\nSemaphore = %d",semaphore);

    signal();

    printf("\nSemaphore = %d",semaphore);

    getch();
}