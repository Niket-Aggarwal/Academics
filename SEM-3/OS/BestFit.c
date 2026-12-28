#include <stdio.h>
int main(){
int p,m,i,j,best;
printf("Enter number of processes: ");
scanf("%d",&p);
printf("Enter number of Memory blocks: ");
scanf("%d",&m);
int parr[p],marr[m];
for(i=0;i<p;i++){
printf("Enter size of process %d: ",i+1);
scanf("%d",&parr[i]);
}
for(i=0;i<m;i++){
printf("Enter size of memory %d: ",i+1);
scanf("%d",&marr[i]);
}
for(i=0;i<p;i++){
best=-1;
for(j=0;j<m;j++){
if(marr[j]>=parr[i]){
if(best==-1 || marr[j]<marr[best]){
best=j;
}}
}
if(best!=-1){
marr[best]=marr[best]-parr[i];
printf("Allocating process %d to memory %d\n",i+1,best+1);
printf("Size remaining in it after allocation: %d\n\n",marr[best]);
}
else{
printf("Not enough memory for process %d\n\n",i+1);
}}
return 0;
}
