#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<stdint.h>

int main(int count,char* arr[])
{

	uint8_t  a=atoi(arr[1]);

	a=a|1;

	a=a&(~(1<<1));

	a=a^(1<<3);

	for(int b=7;b>=0;b--)
	{
		uint8_t bit=(a>>b)&1;

		printf("%d",bit);
	}

}

