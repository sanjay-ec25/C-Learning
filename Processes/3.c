#include<stdio.h>
#include<stdint.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<unistd.h>

int main()
{
        int pid=fork();
	printf("%d ",pid);
}

