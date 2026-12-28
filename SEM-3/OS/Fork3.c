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
printf("Child process executing ls command\n");
execlp("ls","ls","-l",(char *)NULL);
printf("exec failed");
return 1;
}
else{
printf("Parent process waiting for child\n");
wait(NULL);
printf("Parent: Child process finished\n");
}
return 0;
}
