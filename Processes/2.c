#include<stdint.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<unistd.h>

int main()
{
	int pid=fork();
	if(pid !=0)
	{
		return -1;
	}

	printf("Hello from Processes");

}


