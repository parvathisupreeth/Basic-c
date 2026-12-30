#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
	char str[100];
	int i;
	printf("enter string: ");
	scanf("%[^\n]s",str);
	for(i=0;i<strlen(str);i++)
	{
		if(isupper(str[i]))
		{
			str[i]=str[i]+32;
		}
		else if(islower(str[i]))
		{
			str[i]=str[i]-32;
		}
		else
		{
		}
	printf("%c",str[i]);
	}
	printf("\n");
	return 0;
}


