#include <stdio.h>
#include <string.h>
int main(){
FILE *fp;
char line[256];
fp=fopen("/proc/meminfo","r");
if (fp == NULL){
printf("Error reading memory information\n");
return 1;
}
printf("Linux Kernel Memory Information\n\n");
while(fgets(line,sizeof(line),fp)){
if(strncmp(line,"MemTotal:",9)==0 || strncmp(line,"MemFree:",8)==0 || strncmp(line,"MemAvailable:",13)==0){
printf("%s",line);
}
}
fclose(fp);
return 0;
}
