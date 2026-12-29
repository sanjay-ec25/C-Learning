//what are pids 

		

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>

int main(int count,char* arr[])
{
	int pid=fork();
	printf("Current ID:%d Parent ID:%d\n",getpid(),getppid());
	
}

