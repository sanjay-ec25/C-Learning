#include<stdio.h>
#include<stdint.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<unistd.h>

int main()
{
        int pid=fork();
	
	if(pid==0)
	{
		printf("Hello from child process\n");
	}
	else
	{
		printf("Hello from the main process\n");
	}

}

