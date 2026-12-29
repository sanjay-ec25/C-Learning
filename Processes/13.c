#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>


int main()
{
	int pid=fork();

	if(pid==0)
	{
		printf("I am the child Process ");
		int a=wait(NULL);
		printf("%d\n",a);
	}

	int b=wait(NULL);
	printf("%d\n",b);

}



//wait makes the parent process wait until the child process finishes its execution and returns the pid of the child process to the parent id and returns -1 if there is no child process 
