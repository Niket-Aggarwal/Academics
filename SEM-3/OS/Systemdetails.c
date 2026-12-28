#include <stdio.h>
#include <string.h>
int main(){
FILE *fp;
char line[512];
printf("\nKernel Info\n");
fp=fopen("/proc/version","r");
if(fp==NULL){
printf("Error opening /proc/version");
return 1;
}
if(fgets(line,sizeof(line),fp)!=NULL){
printf("Kernel Version: %s", line);
}
fclose(fp);
printf("\nCPU Info\n");
fp=fopen("/proc/cpuinfo","r");
if(fp==NULL){
printf("Error opening /proc/cpuinfo");
return 1;
}
int cpu=0;
int model=0;
int vendor=0;
int family=0;
int cores=0;
while(fgets(line,sizeof(line),fp)!= NULL){
if(strncmp(line,"processor",9)==0 && (line[9]=='\t'||line[9]==' ')){
cpu++;
}
if(!model && (strncmp(line,"model name",10)==0 || strncmp(line,"Hardware",8)==0)){
printf("CPU Model: %s",strchr(line,':')+1);
model=1;
}
if(!vendor && (strncmp(line,"vendor_id",9)==0 || strncmp(line,"CPU implementer",15)==0)){
printf("CPU Type: %s",strchr(line,':')+1);
vendor=1;
}
if(!family && strncmp(line,"cpu family",10)==0){
printf("CPU Family: %s",strchr(line,':')+1);
family=1;
}
if(!cores && strncmp(line,"cpu cores",9)==0){
printf("CPU Cores: %s",strchr(line,':')+1);
cores=1;
}
}
printf("Logical Processors: %d\n",cpu);
if(!model){
printf("CPU Model: Not available in /proc/cpuinfo\n");
}
if(!vendor){
printf("CPU Type/Vendor: Not available in /proc/cpuinfo\n");
}
if(!family){
printf("CPU Family: Not available in /proc/cpuinfo\n");
}
if(!cores){
printf("CPU Cores: Not available in /proc/cpuinfo\n");
}
fclose(fp);
return 0;
}
