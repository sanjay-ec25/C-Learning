#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<pthread.h>


int x=2;

void* routine1(void*)
{
	x++;
	sleep(2);
	printf("The value of X is %d\n",x);
}

void* routine2(void*)
{
	sleep(2);
	x++;
	printf("The value of X is %d\n",x);

}

int main()
{
	pthread_t t1,t2;
	
	
	pthread_create(&t1,NULL,&routine1,NULL);
	pthread_create(&t2,NULL,&routine2,NULL);
	
	
	pthread_join(t1,NULL);
	pthread_join(t2,NULL);

	
}

