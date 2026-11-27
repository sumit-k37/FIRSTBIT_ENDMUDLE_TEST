#include<stdio.h>
#include<string.h>
int main()
{
	char str[40];
	int length;
	printf("Enter String = \n");
	scanf("%c",str);
	
    length=strlen(str);
	printf("Length of Str is %d \n ",length);
	
	printf("Reverse String is \n ");
	
	for(int i = length-1;i>=0;i--)
	{
		printf("%c",str[i]);
	}
	return 0;	
}