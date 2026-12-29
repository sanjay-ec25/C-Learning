//program to see the use of wait 



#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>


int main()
{
	int pid=fork();

	wait(NULL);

	if(pid==0)
	{
		printf("Child Finished First\n");
	}

	else
	{
		printf("Parent Finished First\n");
	}
}


	
