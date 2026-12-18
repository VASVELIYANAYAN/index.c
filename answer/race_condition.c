#include<stdio.h>
#include<conio.h>

void main()
{
    int shared=10;
    int p1,p2;

    clrscr();

    p1=shared+5;
    p2=shared+10;

    printf("Initial Value = 10");

    printf("\nProcess 1 Value = %d",p1);
    printf("\nProcess 2 Value = %d",p2);

    shared=p1;

    printf("\nFinal Value = %d",shared);

    getch();
}