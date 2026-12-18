#include<stdio.h>
#include<conio.h>

void main()
{
    int n,i,qt,time=0,remain;
    int bt[20],rt[20],wt[20],tat[20];
    float avgwt=0,avgtat=0;

    clrscr();

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter Burst Time P%d: ",i+1);
        scanf("%d",&bt[i]);
        rt[i]=bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d",&qt);

    remain=n;

    while(remain>0)
    {
        for(i=0;i<n;i++)
        {
            if(rt[i]>0)
            {
                if(rt[i]>qt)
                {
                    time+=qt;
                    rt[i]-=qt;
                }
                else
                {
                    time+=rt[i];
                    rt[i]=0;
                    remain--;

                    tat[i]=time;
                    wt[i]=tat[i]-bt[i];
                }
            }
        }
    }

    printf("\nProcess\tBT\tWT\tTAT");

    for(i=0;i<n;i++)
    {
        printf("\nP%d\t%d\t%d\t%d",
        i+1,bt[i],wt[i],tat[i]);

        avgwt+=wt[i];
        avgtat+=tat[i];
    }

    printf("\nAverage WT = %.2f",avgwt/n);
    printf("\nAverage TAT = %.2f",avgtat/n);

    getch();
}