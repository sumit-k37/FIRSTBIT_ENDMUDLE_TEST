#include<stdio.h>
int main()
{
	int n;
	printf("Enter size arr n= \n");
	int arr[n];
	
	printf("Enter ele");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	int largest=arr[0];
	int smallest=arr[0];
	
	for(int i=0;i<n;i++)
	{
	if(arr[i] >largest )
	{
	largest=arr[i];	
	}
	if(arr[i] <smallest )
	{
	smallest=arr[i];	
	}
}
	printf("Largest no is %d \n",largest);
	printf("smallest no is %d \n",smallest);
	
	return 0;
}