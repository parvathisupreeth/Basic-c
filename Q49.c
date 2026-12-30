#include<stdio.h>
#include<stdlib.h>

int main()
{
	int n,c;
	int sum=0;
	printf("Enter the size of array : ");
	scanf("%d",&n);
	int a[n];
	
	for(int i=0;i<n;i++)
	{
		printf("enter the %d element :",i);
		scanf("%d",&a[i]);
	}


	printf("===== ARRAY MENU =====\n");
	printf(" 1.Display Array \n 2.Find Maximun \n 3.Find Minimum \n 4.Find Sum \n 5.Find Average \n 6.Search ELement \n 7.Reverse array \n 8.EXit\n");
	while(1)
	{
		printf("choose an option from the menu: \n");
		scanf("%d",&c);
		switch (c)
		{
		case 1 : 
			printf("given array is : \n");
			for(int i=0;i<n;i++)
        		{
				printf("%d ",a[i]);
			}
			printf("\n");
			break;
		case 2:
			int max=a[0];
	                for(int i=1;i<n;i++)
			{
				if(a[i]>max) max=a[i];
			}
			printf("\n");
			printf("maximum value:%d\n",max);
			break;
		case 3:
			int min=a[0];
			for(int i=1;i<n;i++)
			{	
				if(a[i]<min) min=a[i];
			}
			printf("\n");
			printf("minimum value:%d\n",min);
			break;
		case 4:
			for(int i=0;i<n;i++)
			{
				sum=sum+a[i];
			}
			printf("\n");
			printf("sum of elements in array :%d\n",sum);
			break;
		case 5:
			for(int i=0;i<n;i++)
			{
				sum=sum+a[i];
			}
			printf("\n");
			printf("average of elements in array :%d\n",sum/n);
			break;
		case 6:
			int key,found=0;
			printf("Enter element to search : ");
			scanf("%d",&key);

			for(int i=0;i<n;i++)
			{
				if(a[i]==key)
				{
					printf("Found at a[%d]\n",i);
					found=1;
					break;
				}
			}
			if(!found)
			{
				printf("Not Found\n");
			}
			break;
		case 7:
			int temp;

			for(int i=0;i<n/2;i++)
			{
				temp=a[i];
				a[i]=a[n-i-1];
				a[n-i-1]=temp;
			}

			printf("reversed array:");

			for(int i=0;i<n;i++)
      			{
               		printf("%d ",a[i]);
        		}
        		printf("\n");
			break;
		case 8:
			printf("exit\n");
			exit(0);
			break;
		default:
			printf("invalid choose\n");
			break;
		}
	}
	return 0;
}


