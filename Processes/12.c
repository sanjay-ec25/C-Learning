
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>

int main(int count,char* arr[])
{
	int pid=fork();
	

	if(pid==0)
	{
		sleep(1);
	}

	printf("Current PID:%d Parent PID:%d\n",getpid(),getppid());



}

