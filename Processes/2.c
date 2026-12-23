#include<stdio.h>
#include<stdint.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<unistd.h>

int main()
{
	int x=2;
	int pid=fork();

	if(pid==0)
	{
		x++;
	}

	printf("The Value of X:%d\n",x);
}

//so process are two diff processes they do not share the same variable
//fork() creates a process and returns the child pid to the parent program and 0 to the child process created 
