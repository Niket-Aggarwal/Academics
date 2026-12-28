#include <stdio.h>
int main(){
int n,AT[20],BT[20],CT[20],TAT[20],WT[20];
int i,time=0;
float awt=0,atat=0,avgwt=0,avgtat=0;
printf("Enter number of processes: ");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter Arrival Time for P%d:",i+1);
scanf("%d",&AT[i]);
printf("Enter Burst Time for P%d:",i+1);
scanf("%d",&BT[i]);
}
for (i=0;i<n;i++){
if(time<AT[i]){
time=AT[i];
}
time+=BT[i];
CT[i]=time;
TAT[i]=CT[i]-AT[i];
WT[i]=TAT[i]-BT[i];
awt+=WT[i];
atat+=TAT[i];
}
printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
for(i=0;i<n;i++){
printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,AT[i],BT[i],CT[i],TAT[i],WT[i]);
}
avgwt=awt/n;
avgtat=atat/n;
printf("\nAverage Waiting Time = %.2f",avgwt);
printf("\nAverage Turnaround Time = %.2f\n",avgtat);
return 0;
}
