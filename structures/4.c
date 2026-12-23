#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>


int main()
{
	struct hello
	{
		int a;
		int b;
	}s1;

	s1.a=10;
	s1.b=20;

	typedef struct sanjay
	{
		int a;
		int b;
	}s2;

	s2 danush;

	danush.a=10;

	struct sanjay hii;
	hii.a=10;

}

