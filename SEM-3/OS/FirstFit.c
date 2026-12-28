#include <stdio.h>
int main(){
int p,m,i,j;
printf("Enter number of processes: ");
scanf("%d",&p);
printf("Enter number of memory blocks: ");
scanf("%d",&m);
int parr[p],marr[m];
for(i=0;i<p;i++){
printf("Enter size of process %d: ",i+1);
scanf("%d",&parr[i]);
}
for(i=0;i<m;i++){
printf("Enter size of memory block %d: ",i+1);
scanf("%d",&marr[i]);
}
for(i=0;i<p;i++){
for(j=0;j<m;j++){
if(marr[j]>=parr[i]){
marr[j]=marr[j]-parr[i];
printf("Process %d allocated to block %d\n",i+1,j+1);
printf("Remaining memory: %d\n\n",marr[j]);
break;
}}
if(j==m){
printf("Process %d not allocated\n\n",i+1);
}}
return 0;
}
