#include<stdio.h>
#include<conio.h>

int main()

{
	int a,b,sum=0,sub=0,mul=0,div=0,mod=0;
	printf("Enter Number A=");
	scanf("%d",&a);
	printf("Enter Number B=");
	scanf("%d",&b);
	
	sum=a+b;
	sub=a-b;
	mul=a*b;
	div=a/b;
	mod=a%b;
	
	printf("sum=%d\n",sum);
	printf("sub=%d\n",sub);
	printf("mul=%d\n",mul);
	printf("div=%d\n",div);
	printf("mod=%d\n",mod);
	
	return 0;
}
