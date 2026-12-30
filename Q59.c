#include<stdio.h>
int pal(int n)
{
	int org,dig,rev=0;
	org=n;
        while(n!=0)
        {
                dig=n%10;
                rev=rev*10+dig;
                n=n/10;
        }
        if(org==rev)
        {
                printf("palindrome");
        }
        else
        {
                printf("not");
        }
        return 0;
}
int main()
{
	int n;
	printf("enter no:");
	scanf("%d",&n);
	pal(n);
	return 0;
}
