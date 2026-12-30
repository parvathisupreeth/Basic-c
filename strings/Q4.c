#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[100];
	int v_count=0;
	int c_count=0;
	int i=0;
	printf("enter string: ");
	scanf("%[^\n]s",str);
	while(str[i]!='\0')
	{
		if(str[i]=='a'|| str[i]=='e' ||str[i]=='i' || str[i]=='o' || str[i]=='u' || str[i]=='A' ||str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U' )
		{
			v_count++;
		}
		else if(isspace(str[i]))
		{
		}
		else
		{
			c_count++;
		}
		i++;
	}
	printf("no vowels       : %d\n",v_count);
	printf("no of consonants: %d\n",c_count);
	return 0;
}


