#include<stdio.h>
#include<string.h>
int main()
{
	int i=0;
	char str1[100],str2[100];
	printf("enter string");
	scanf("%[^\n]s",str1);
	printf("original string: %s\n",str1);
	while(str1[i]!='\0')
	{
		str2[i]=str1[i];
		i++;
	}
	str2[i]='\0';
	printf("copied string : %s\n",str2);
	return 0;
}
