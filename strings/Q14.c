#include <stdio.h>
#include <string.h>

int main() 
{
	char str1[100];
    	char str2[100];

    	printf("enter string1: ");
    	scanf("%[^\n]", str1);
    	printf("enter string2: ");
    	scanf(" %[^\n]", str2);

    	int n1 = strlen(str1);
    	int n2 = strlen(str2);

       	if (n1 != n2) 
	{
        	printf("given 2 strings are not 'ANAGRAM'\n");
        	return 0;
    	}

   	int count = 0;
    	for (int i = 0; i < n1; i++) 
	{
        	for (int j = 0; j < n2; j++) 
		{
                        if (str1[i] == str2[j]) 
		       	{
                		count++;
                		break;
            		}
        	}
    	}
	if (count == n1) 
	{
        printf("given 2 strings are 'ANAGRAM'\n");
    	} 
	else 
	{
        printf("given 2 strings are not 'ANAGRAM'\n");
    	}

    return 0;
}

