#include<stdio.h>
int main()
{
    int n,ts;
    printf("Enter no. of processes: ");
    scanf("%d",&n);
    int i;
    int bt[n],wt[n],tat[n],rt[n];
    for(i=0;i<n;i++)
    {
        printf("Enter Burst time for process %d: ",i+1);
        scanf("%d",&bt[i]);
        rt[i]=bt[i];
    }
    printf("Enter time slice: ");
    scanf("%d",&ts);
    int time=0,done;
    do
    {
        done=1;
        for(i=0;i<n;i++)
        {
            if(rt[i]>0)
            {
                done=0;

                if(rt[i]>ts)
                {
                    time+=ts;
                    rt[i]-=ts;
                }
                else
                {
                    time+=rt[i];
                    wt[i]=time-bt[i];
                    rt[i]=0;
                }
            }
        }
    } while(!done);

    for(i=0;i<n;i++)
    {
        tat[i]=bt[i]+wt[i];
    }

    printf("\nProcess\tBT\tWT\tTAT\n");
    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }

    return 0;
}
