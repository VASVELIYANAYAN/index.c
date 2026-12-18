#include<stdio.h>
#include<conio.h>

void main()
{
    int buffer[10];
    int n=0,choice,item;

    clrscr();

    while(1)
    {
        printf("\n\n1. Produce");
        printf("\n2. Consume");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                if(n==10)
                {
                    printf("Buffer is Full");
                }
                else
                {
                    printf("Enter Item: ");
                    scanf("%d",&item);

                    buffer[n]=item;
                    n++;

                    printf("Item Produced");
                }
                break;

            case 2:
                if(n==0)
                {
                    printf("Buffer is Empty");
                }
                else
                {
                    printf("Consumed Item = %d",buffer[0]);

                    for(int i=0;i<n-1;i++)
                        buffer[i]=buffer[i+1];

                    n--;
                }
                break;

            case 3:
                printf("Buffer: ");

                for(int i=0;i<n;i++)
                    printf("%d ",buffer[i]);

                break;

            case 4:
                getch();
                return;

            default:
                printf("Invalid Choice");
        }
    }
}