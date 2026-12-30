#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	printf("enter string: ");
	scanf("%[^\n]",str);
	int n=strlen(str);
	int count=0;
	for(int i=0;i<n/2;i++)
	{
		if(str[i]!=str[n-i-1])
		{
			count++;
		}
	}
	if(count==0)
	{
		printf("string is palindrome\n");
	}
	else
	{
		printf("string is not palindrome\n");
	}
	return 0;
}

