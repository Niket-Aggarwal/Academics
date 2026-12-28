#include <stdio.h>
int main(){
int n,AT[20],BT[20],CT[20],TAT[20],WT[20];
int P[20],done[20]={0};
int i,j,time=0,min;
float awt=0,atat=0,avgwt=0,avgtat=0;
printf("Enter number of processes: ");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter Arrival Time for P%d: ",i+1);
scanf("%d",&AT[i]);
printf("Enter Burst Time for P%d: ",i+1);
scanf("%d",&BT[i]);
printf("Enter Priority for P%d: ",i+1);
scanf("%d",&P[i]);
}
for(i=0;i<n;i++){
min=-1;
for(j=0;j<n;j++){
if(done[j]==0 && AT[j]<=time){
if(min==-1 || P[j]<P[min]){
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
printf("\nProcess\tAT\tBT\tPriority\tCT\tTAT\tWT\n");
for(i=0;i<n;i++){
printf("P%d\t%d\t%d\t%d\t\t%d\t%d\t%d\n",i+1,AT[i],BT[i],P[i],CT[i],TAT[i],WT[i]);
}
avgwt = awt / n;
avgtat = atat / n;
printf("\nAverage Waiting Time = %.2f",avgwt);
printf("\nAverage Turnaround Time = %.2f\n",avgtat);
return 0;
}
