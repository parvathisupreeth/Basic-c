#include <stdio.h>


int findGCD(int a, int b)
{

    if (b == 0)
    {
        return a;
    }

    return findGCD(b, a % b);
}

int main()
{
    int a,b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);


    int result = findGCD(a,b);
    printf("The GCD of %d and %d is: %d\n",a,b,result);

    return 0;
}

