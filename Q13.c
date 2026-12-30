#include<stdio.h>
int main()
{
	char ch,c;
	printf("enter aplhabet: ");
	scanf("%c",&ch);
	c=('a','e','i','o','u','A','E','I','O','U');
	if (ch==c)
	{
		printf("%c is an vowel",ch);

	}
	else	
		printf("%c is a consonent",ch);
	return 0;

}

