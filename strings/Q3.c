#include<stdio.h>
#include<ctype.h>
int main()
{
	char str[1000];
	int u_count=0;
	int l_count=0;
	int d_count=0;
	int s_count=0;
	int spe_count=0;
	printf("enter string:");
	scanf("%[^\n]s",str);
	for(int i=0;str[i]!='\0';i++)
	{
		if(isupper(str[i]))
		{
			u_count++;
		}
		else if(islower(str[i]))
		{
			l_count++;
		}
		else if(isdigit(str[i]))
		{
			d_count++;
		}
		else if(ispunct(str[i]))
		{
			spe_count++;
		}
		else 
		{
			s_count++;
		}
	}
	printf("no of UPPRECASE         : %d \n",u_count);
	printf("no of lowercase         : %d \n",l_count);
	printf("no of digits            : %d \n",d_count);
	printf("no of spaces            : %d \n",s_count);
	printf("no of special characters: %d \n",spe_count);
	return 0;
}



