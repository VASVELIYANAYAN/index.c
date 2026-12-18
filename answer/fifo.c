#include<stdio.h>
#include<conio.h>

void main()
{
    int page[30],frame[10];
    int n,f,i,j,k,fault=0,hit=0,pos=0,found;

    clrscr();

    printf("Enter number of pages: ");
    scanf("%d",&n);

    printf("Enter page reference string:\n");

    for(i=0;i<n;i++)
        scanf("%d",&page[i]);

    printf("Enter number of frames: ");
    scanf("%d",&f);

    for(i=0;i<f;i++)
        frame[i]=-1;

    for(i=0;i<n;i++)
    {
        found=0;

        for(j=0;j<f;j++)
            if(frame[j]==page[i])
                found=1;

        if(found==0)
        {
            frame[pos]=page[i];
            pos=(pos+1)%f;
            fault++;
        }
        else
            hit++;

        printf("\n");

        for(j=0;j<f;j++)
        {
            if(frame[j]==-1)
                printf("- ");
            else
                printf("%d ",frame[j]);
        }
    }

    printf("\nPage Fault = %d",fault);
    printf("\nPage Hit = %d",hit);

    getch();
}