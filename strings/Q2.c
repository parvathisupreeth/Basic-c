#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int i=0;
	printf("enter string: ");
	scanf("%[^\n]",str);
	while(str[i]!= '\0')
	{
		i++;
	}
	printf("the length of the string is: %d\n",i);
	return 0;

}
