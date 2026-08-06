//Write a program to check number is even or odd
#include<stdio.h>
#include<conio.h>

int main()
{
	int a,b,c;
	int d=0;
	printf("Enter Any Number:",a);
	scanf("%d",&a);
	
	b=a/2;
	c=b*2;	
	
	if(a==d)
		{
			printf("You Entered Zero\n",a);
		}
	
	if(c==a)
	{
			printf("Given Number is Even:\n",a);
	}
	
	else
	{
		printf("Given Number is Odd\n",a);
	}

	return 0;
}
