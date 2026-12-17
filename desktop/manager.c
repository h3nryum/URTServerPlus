// Keep the install path independent of the user's working directory.
#define _GNU_SOURCE
#include <unistd.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>
int main(void){
 char path[PATH_MAX];
 ssize_t n=readlink("/proc/self/exe",path,sizeof(path)-1);
 if(n<=0||n>=sizeof(path)-1)return 1;
 path[n]=0; *strrchr(path,'/')=0;
 if(chdir(path)){perror("Manager folder");return 1;}
 execl("/usr/bin/python3","python3","-B","URTServerPlus.pyw",(char*)0);
 perror("Run the Linux setup first");return 1;
}
