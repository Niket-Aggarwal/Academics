#include <stdio.h>
int main() {
int n,AT[20],BT[20],CT[20],TAT[20],WT[20];
int i,time=0,temp,min,done[20]={0};
float awt=0,atat=0,avgwt=0,avgtat=0;
printf("Enter number of processes: ");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter Arrival Time for P%d: ",i+1);
scanf("%d",&AT[i]);
printf("Enter Burst Time for P%d: ",i+1);
scanf("%d",&BT[i]);
}
for(i=0;i<n;i++){
min = -1;
for(int j=0;j<n;j++){
if(done[j]==0 && AT[j]<=time){
if(min==-1 || BT[j]<BT[min]){
min=j;
}}
}
if(min==-1){
time++;
i--;
continue;
}
time+=BT[min];
CT[min]=time;
TAT[min]=CT[min]-AT[min];
WT[min]=TAT[min]-BT[min];
awt+=WT[min];
atat+=TAT[min];
done[min]=1;
}
printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
for(i=0;i<n;i++){
printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,AT[i],BT[i],CT[i],TAT[i],WT[i]);
}
avgwt=awt/n;
avgtat=atat/n;
printf("\nAverage Waiting Time = %.2f",avgwt);
printf("\nAverage Turnaround Time=%.2f\n",avgtat);
return 0;
}
