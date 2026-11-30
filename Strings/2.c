//program to reverse a string 


#include<stdio.h>
#include<string.h>
int main()
{
	char arr[]="Hello Guys";
	int length=strlen(arr);
	char *left=arr;
	char *right=&arr[length-1];

	while(left<right)
	{
		char temp=*left;
		*left++=*right;
		*right--=temp;
	}

	printf("%s",arr);
}

