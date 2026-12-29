
//how to use the wait function in c and what is the use of it 


#include<stdio.h>
#include<stdint.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{
	int id=fork();
	int n;

	if(id==0)
	{
		n=1;
	}
	else
	{
		n=6;
	}

	//wait(NULL);
	for(int i=n;i<n+100;i++)
	{
		printf("%d\n",i);
		fflush(stdout);
			
			

	}

	printf("\n");




}


