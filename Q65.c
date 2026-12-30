#include<stdio.h>
#include<math.h>
int pwr(int n, int p)
{
	for(int i=1;i<=n;i++)
	{
		int N=pow(i,p);
		printf("%d ",N);
	}
	return 0;
}
int main()
{
	int n;
	printf("enter number of terms: ");
	scanf("%d",&n);
	int p;
	printf("power of terms: ");
	scanf("%d",&p);
	printf("power sequence: ");
	pwr(n,p);
	printf("\n");
	return 0;
}
