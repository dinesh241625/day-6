#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the number :");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b && a>c){
		if(b>c){
			printf("max=%d\n",a);
			printf("min=%d",b);
		}
		else(c>b);
		{
			printf("max=%d\n",a);
			printf("min=%d",b);
		}
	}
	else if(b>a && b>c){
		if(a>c)
		{
			printf("max=%d\n",b);
			printf("min=%d",c);
		}
		else(c>a);
		{
		printf("max=%d\n",b);
		printf("min=%d",a);
		}
	}
	else if(c>a && c>b){
		if(a>b)
		{
			printf("max=%d\n",c);
			printf("min=%d",b);
		}
		else(b>a); 
		{
			printf("max=%d\n",c);
			printf("min=%d",a);
		}
	}
	else{
		printf("equal =%d%d%d",a,b,c);
	}
	return 0;
}
