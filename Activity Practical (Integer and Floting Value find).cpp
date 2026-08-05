#include<stdio.h>
#include<conio.h>

int main() 

{
    double x;
    
    printf("Enter a number: ",x);
    scanf("%lf",&x);
    printf("x=%lf\n",x);
    
    int y;
    y = x;
    
    if(y==x)
    {
    	printf("This is integer",y);
	}
	if(y<x)
	{
		printf("This is Floating Value",y);
	}
}
