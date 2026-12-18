#include<stdio.h>
#include<conio.h>

void main()
{
    int n,i,j,temp;
    int bt[20],p[20],pr[20],wt[20],tat[20];
    float avgwt=0,avgtat=0;

    clrscr();

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        p[i]=i+1;

        printf("Enter Burst Time: ");
        scanf("%d",&bt[i]);

        printf("Enter Priority: ");
        scanf("%d",&pr[i]);
    }

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(pr[i]>pr[j])
            {
                temp=pr[i];
                pr[i]=pr[j];
                pr[j]=temp;

                temp=bt[i];
                bt[i]=bt[j];
                bt[j]=temp;

                temp=p[i];
                p[i]=p[j];
                p[j]=temp;
            }
        }
    }

    wt[0]=0;

    for(i=1;i<n;i++)
    {
        wt[i]=wt[i-1]+bt[i-1];
    }

    for(i=0;i<n;i++)
    {
        tat[i]=wt[i]+bt[i];
        avgwt+=wt[i];
        avgtat+=tat[i];
    }

    printf("\nProcess\tBT\tPriority\tWT\tTAT");

    for(i=0;i<n;i++)
    {
        printf("\nP%d\t%d\t%d\t\t%d\t%d",
        p[i],bt[i],pr[i],wt[i],tat[i]);
    }

    printf("\nAverage WT = %.2f",avgwt/n);
    printf("\nAverage TAT = %.2f",avgtat/n);

    getch();
}