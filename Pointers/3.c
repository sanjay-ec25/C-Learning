#include<stdio.h>
int main()
{
	const int a=1;
	a=20;
	int* ptr=&a;
	*ptr=10;

	printf("%d",a);


}

