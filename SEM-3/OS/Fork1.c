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
printf("Child process executing\n");
printf("Child PID: %d\n", getpid());
}
else{
printf("Parent process executing\n");
printf("Parent PID: %d\n",getpid());
wait(NULL);
printf("Parent: Child process finished\n");
}
return 0;
}
