//calling fork multiple times


#include<stdio.h>
#include<stdint.h>
#include<unistd.h>

int main()
{
	fork();
	fork();
	fork();
	printf("Hello World\n");
}

