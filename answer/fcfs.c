#include<stdio.h>
#include<conio.h>

void main()
{
    int n,i,j,temp;
    int bt[20],p[20],wt[20],tat[20];
    float avgwt=0,avgtat=0;

    clrscr();

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        p[i]=i+1;
        printf("Enter Burst Time P%d: ",i+1);
        scanf("%d",&bt[i]);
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

    printf("\nProcess\tBT\tWT\tTAT");

    for(i=0;i<n;i++)
    {
        printf("\nP%d\t%d\t%d\t%d",
        p[i],bt[i],wt[i],tat[i]);
    }

    printf("\nAverage WT = %.2f",avgwt/n);
    printf("\nAverage TAT = %.2f",avgtat/n);

    getch();
}