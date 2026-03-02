#include<stdio.h>
int main()
{
	char pn[10][10];
	int arr[10],bur[10],start[10],finish[10],tat[10],wt[10],i,n;
	int totwt=0,tottat=0;
	printf("Enter the no.of processes : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter process name, Arrival & burst time for process [%d]:",i);
		scanf("%s%d%d",&pn[i],&arr[i],&bur[i]);
	}
	for(i=0;i<n;i++)
	{
		if(i==0)
		{
			start[i]=arr[i];
			wt[i]=start[i]-arr[i];
			finish[i]=start[i]+bur[i];
			tat[i]=finish[i]-arr[i];
		}
		else{
		    start[i]=finish[i-1];
			wt[i]=start[i]-arr[i];
			finish[i]=start[i]+bur[i];
			tat[i]=finish[i]-arr[i];	
		}
	}
	printf("\nPname  Arrtime  Burstime  Start  TAT  Finish");
	for(i=0;i<n;i++)
	{
		printf("\n%s\t%6d\t\t%6d\t%6d\t%6d\t%6d",pn[i],arr[i],bur[i],start[i],tat[i],finish[i]);
		totwt+=wt[i];
		tottat+=tat[i];
	}
	printf("\nAverage Waiting time :%f",(float)totwt/n);
	printf("\nAverage Turn Around Time : %f",(float)tottat/n);
}
