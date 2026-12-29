#include<sys/types.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
int main()
{
	printf("Before Fork");
	fork();
	printf("After Fork");
}

