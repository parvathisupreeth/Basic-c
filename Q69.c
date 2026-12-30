#include<stdio.h>
int rev(int n, int r)
{
        if(n==0) return r;
        else return rev(n/10, (r*10)+(n%10));
}
int main()
{
        int n,r=0,x;
        printf("Enter a number :");
        scanf("%d",&n);
	x=rev(n,r);
        printf("%d\n",x);
	(x==n) ?  printf("palindrome\n") : printf("not palindrome\n");
        return 0;
}



