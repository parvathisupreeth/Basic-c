#include<stdio.h>
int rev(int n, int r)
{
	if(n==0) return r;
	else return rev(n/10, (r*10)+(n%10));
}
int main()
{
	int n,r=0;
	printf("Enter a number :");
	scanf("%d",&n);
	printf("%d",rev(n,r));
	return 0;
}


