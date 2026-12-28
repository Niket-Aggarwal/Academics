#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
int main(){
int file1, file2;
char buffer[1024];
int contentbytes;
file1=open("Copycall.txt",O_RDONLY);
if (file1<0){
printf("Error opening source file");
return 1;
}
file2=open("Pastecall.txt",O_WRONLY | O_CREAT | O_TRUNC,0644);
if(file2<0){
printf("Error opening destination file");
close(file1);
return 1;
}
while((contentbytes=read(file1,buffer,sizeof(buffer)))>0){
write(file2,buffer,contentbytes);
}
close(file1);
close(file2);
printf("File copied successfully\n");
return 0;
}
