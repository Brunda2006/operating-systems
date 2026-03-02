#include<stdio.h>
#include<string.h>
int main()
{
    int et[20], at[10], n, i, j, temp;
    int p[10], st[10], ft[10], wt[10], ta[10];
    int totwt = 0, totta = 0;
    float awt, ata;
    char pn[10][10], t[10];
    printf("Enter no.of processes: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("Enter process name, Arrival time, Execution time & Priority %d: ", i + 1);
        scanf("%s%d%d%d", pn[i], &at[i], &et[i], &p[i]);
    }
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(p[i] > p[j])
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
 
                temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = et[i];
                et[i] = et[j];
                et[j] = temp;

                strcpy(t, pn[i]);
                strcpy(pn[i], pn[j]);
                strcpy(pn[j], t);
            }
        }
    }

    for(i = 0; i < n; i++)
    {
        if(i == 0)
        {
            st[i] = at[i];
        }
        else
        {
            if(ft[i-1] > at[i])
                st[i] = ft[i-1];
            else
                st[i] = at[i];
        }

        wt[i] = st[i] - at[i];
        ft[i] = st[i] + et[i];
        ta[i] = ft[i] - at[i];

        totwt += wt[i];
        totta += ta[i];
    }

    awt = (float)totwt / n;
    ata = (float)totta / n;

    printf("\nPname\tAT\tET\tPriority\tWT\tTAT");
    for(i = 0; i < n; i++)
    {
        printf("\n%s\t%d\t%d\t%d\t\t%d\t%d",
               pn[i], at[i], et[i], p[i], wt[i], ta[i]);
    }

    printf("\nAverage Waiting Time: %.2f", awt);
    printf("\nAverage Turnaround Time: %.2f", ata);

    return 0;
}
