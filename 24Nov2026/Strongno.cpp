#include<stdio.h>
int main()
{
int no,sum=0;
printf("Enter no=");
scanf("%d",no);	
int ono=no;


if(no>0)
{	
	int dg;
	dg=no%10;
	
	int fact=1;
	for(int i=dg;i>=1;i--)
	{	
	fact=fact*i;
    }
sum=sum+fact;
no=no/10;
}

//printf("Fact of dg %d is %d \n",dg,fact);	

printf("Sum is %d \n",sum);

if(ono==sum )
{
	printf("No %d is Strong no \n ",ono);
}
else
{
	printf("No is %d not Strong",ono);
}
 return 0;
}