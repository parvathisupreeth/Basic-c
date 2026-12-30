#include <stdio.h>

int main() 
{
	char str1[100];
    	char str2[100];

	printf("enter string 1 and enter string 2 \n");
	scanf("%[^\n]  %[^\n]",str1,str2);
   
    	int i = 0;
    	int result = 0;

    
    	while (str1[i] != '\0' && str2[i] != '\0') 
	{
        	if (str1[i] != str2[i]) 
		{
            	break; 
        	}
        	i++;
    	}

        result = str1[i] - str2[i];

    	printf("Comparing \"%s\" and \"%s\":\n", str1, str2);
    	if (result == 0) 
	{
        	printf("The strings are exactly equal.\n");
    	} 
	else if (result < 0) 
	{
        	printf("\"%s\" comes before \"%s\" alphabetically.\n", str1, str2);
    	} 
	else 
	{
        	printf("\"%s\" comes after \"%s\" alphabetically.\n", str1, str2);
    	}

    	return 0;
}
