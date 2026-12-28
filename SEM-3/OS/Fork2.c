#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main(){
pid_t pid;
pid=fork();
if(pid<0){
printf("Fork failed\n");
return 1;
}
else if(pid==0){
printf("Child process\n");
printf("Child is calculating 5 + 10 = %d\n",5+10);
}
else{
printf("Parent process\n");
printf("Parent is calculating 20 + 30 = %d\n",20+30);
wait(NULL);
printf("Parent: Child process finished\n");
}
return 0;
}
