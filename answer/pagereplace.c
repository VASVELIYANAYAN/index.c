#include<stdio.h>
#include<conio.h>

void main()
{
    int page[30],frame[10];
    int n,f,i,j,k,pos,fault=0,hit=0;
    int found,future,max;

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
        {
            if(frame[j]==page[i])
            {
                found=1;
                hit++;
                break;
            }
        }

        if(found==0)
        {
            pos=-1;

            for(j=0;j<f;j++)
            {
                if(frame[j]==-1)
                {
                    pos=j;
                    break;
                }
            }

            if(pos==-1)
            {
                max=-1;

                for(j=0;j<f;j++)
                {
                    future=n+1;

                    for(k=i+1;k<n;k++)
                    {
                        if(frame[j]==page[k])
                        {
                            future=k;
                            break;
                        }
                    }

                    if(future>max)
                    {
                        max=future;
                        pos=j;
                    }
                }
            }

            frame[pos]=page[i];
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