#include<stdio.h>
#include<conio.h>
int main()

{
	int x,y;
	printf("Enter x=");
	scanf("%d",&x);
	printf("Enter y=");
	scanf("%d",&y);
	
	if(x>y)
	{
		printf("x=%d",x);
	}
	
	if(x<y)
	{
		printf("y=%d",y);
	}
	if(x==y)
	{
		printf("Both Value are Equals",y);
	}
	return 0;
}
