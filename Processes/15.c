//how to communicate between process using pipes 
//A file descriptor is a small integer that a process uses to refer to something

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{
	int fd[2];    //fd[0] is read and fd[1] is write 
	if (pipe(fd) == -1)
	{
		printf("An Error Occured");
	}

	int pid=fork();

	if(pid==0)
	{
		close(fd[0]);
		int a;
		printf("ENTER THE NUMBER:");
		scanf("%d",&a);
		write(fd[1],&a,sizeof(int));
		close(fd[1]);
	}

	else
	{
		int b;
		read(fd[0],&b,sizeof(b));
		printf("THE NUMBER IS %d",b);
	}
}











