#include<stdio.h>
int main()
{
        char str1[200];
        char str2[100]; 
        printf("Enter 1st string: ");
        scanf("%[^\n]", str1);
        printf("Enter 2nd string: ");
        scanf(" %[^\n]", str2);

        int i = 0;
        int j = 0;
        while (str1[i] != '\0') 
        {
                i++;
        }

        while (str2[j] != '\0') 
        {
                str1[i] = str2[j];
                i++;
                j++;
        }
        

        str1[i] = '\0';

        printf("Concatenated String: %s\n", str1);
        return 0;
}
