#include <stdio.h>
#include <string.h>

int main() 
{
	char str[100];
    	printf("enter string: ");
    	scanf("%[^\n]", str);
    
    	int n = strlen(str);
    	int count = 0;
    	int word = 0; // Flag to track if we are currently inside a word (0 = No, 1 = Yes)

    	for(int i = 0; i < n; i++) 
    	{
        	if (str[i] != ' ') 
		{
                // If we find a non-space character and we weren't in a word yet
            		if (word == 0) 
	    		{
                		count++;
                		word = 1; // Mark that we are now inside a word
            		}
		}	 
		else 
		{
            		word = 0; // Reset the flag when we encounter a space
        	}
    	}

    	printf("number of words: %d\n", count);
    	return 0;
}
