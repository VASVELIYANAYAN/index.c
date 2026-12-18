#include<stdio.h>
#include<conio.h>

void main()
{
    int choice=0;
    int data=100;

    clrscr();

    while(choice!=3)
    {
        printf("\n\n1. Read");
        printf("\n2. Write");
        printf("\n3. Exit");

        printf("\nEnter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Reader Reading Data");
                printf("\nData = %d",data);
                break;

            case 2:
                printf("Enter New Data: ");
                scanf("%d",&data);

                printf("Writer Updated Data");
                break;

            case 3:
                printf("Exit");
                break;

            default:
                printf("Invalid Choice");
        }
    }

    getch();
}