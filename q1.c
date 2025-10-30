#include<stdio.h>
int main()
{
	int a,b;
	printf("enter the number :");
	scanf("%d%d",&a,&b);
	if(a>b){
		printf("max=%d\n",a);
		printf("min=%d",b);
	}
	else if(b>a){
		printf("max=%d\n",b);
		printf("min=%d",a);
	}
	else{
		printf("equal=%d\n%d",a,b);
	}
	return 0;
}
