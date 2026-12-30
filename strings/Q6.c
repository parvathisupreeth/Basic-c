#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
	char str[100];
	int i,temp;
	printf("enter string: ");
	scanf("%[^\n]s",str);
	int n=strlen(str);
	printf("reversed string: ");
	for(i=0;i<=n/2;i++)
	{
		temp=str[i];
		str[i]=str[n-i-1];
		str[n-i-1]=temp;
	}
	printf("%s\n",str);
	return 0;
}


