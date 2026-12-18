#include<stdio.h>
#include<conio.h>

void main()
{
    int page[30],frame[10],time[10];
    int n,f,i,j,pos,fault=0,hit=0;
    int found,min;

    clrscr();

    printf("Enter number of pages: ");
    scanf("%d",&n);

    printf("Enter page reference string:\n");

    for(i=0;i<n;i++)
        scanf("%d",&page[i]);

    printf("Enter number of frames: ");
    scanf("%d",&f);

    for(i=0;i<f;i++)
    {
        frame[i]=-1;
        time[i]=0;
    }

    for(i=0;i<n;i++)
    {
        found=0;

        for(j=0;j<f;j++)
        {
            if(frame[j]==page[i])
            {
                found=1;
                time[j]=i+1;
                hit++;
                break;
            }
        }

        if(found==0)
        {
            min=9999;
            pos=-1;

            for(j=0;j<f;j++)
            {
                if(frame[j]==-1)
                {
                    pos=j;
                    break;
                }

                if(time[j]<min)
                {
                    min=time[j];
                    pos=j;
                }
            }

            frame[pos]=page[i];
            time[pos]=i+1;
            fault++;
        }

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