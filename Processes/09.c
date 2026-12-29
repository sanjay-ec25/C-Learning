#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>


int main()
{
	int pid=fork();

	if(pid==0)
	{
		wait(NULL);
	}


	if(pid==0)
	{
		printf("Child Finished First\n");
	}

	else
	{
		printf("Parent Finished First\n");
	}
}


//so wait make the parent process wait until the child finishes the execution 
//wait returns the pid of the child which is completed first and -1 to the child process 
