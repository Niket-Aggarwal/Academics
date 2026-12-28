#include <stdio.h>
#include <pthread.h>
int a[100],n,sum=0;
void* Sum(void* x){
int i;
for(i=0;i<n;i++){
sum=sum+a[i];
}
pthread_exit(NULL);
}
int main(){
pthread_t t;
int i;
printf("Enter number of elements : ");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter the element%d : ",i+1);
scanf("%d",&a[i]);
}
pthread_create(&t,NULL,Sum,NULL);
pthread_join(t,NULL);
printf("Sum = %d\n",sum);
return 0;
}
