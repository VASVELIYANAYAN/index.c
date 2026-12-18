#include<stdio.h>
#include<conio.h>

void main()
{
    int n,i,time=0,complete=0;
    int at[20],bt[20],rt[20],wt[20],tat[20];
    int min,index;
    float avgwt=0,avgtat=0;

    clrscr();

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter Arrival Time and Burst Time P%d: ",i+1);
        scanf("%d%d",&at[i],&bt[i]);
        rt[i]=bt[i];
    }

    while(complete<n)
    {
        min=9999;
        index=-1;

        for(i=0;i<n;i++)
        {
            if(at[i]<=time && rt[i]>0 && rt[i]<min)
            {
                min=rt[i];
                index=i;
            }
        }

        if(index==-1)
        {
            time++;
        }
        else
        {
            rt[index]--;
            time++;

            if(rt[index]==0)
            {
                complete++;
                tat[index]=time-at[index];
                wt[index]=tat[index]-bt[index];
            }
        }
    }

    printf("\nProcess\tWT\tTAT");

    for(i=0;i<n;i++)
    {
        printf("\nP%d\t%d\t%d",i+1,wt[i],tat[i]);
        avgwt+=wt[i];
        avgtat+=tat[i];
    }

    printf("\nAverage WT = %.2f",avgwt/n);
    printf("\nAverage TAT = %.2f",avgtat/n);

    getch();
}