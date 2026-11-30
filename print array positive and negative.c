/*w.c.p to read multiple positive and negative elements into an array and separate the positive and negative elements.
Display all the positive elements first followed by all negative elements without using any sorting method.*/
#include<stdio.h>
int main()
{
	int n,i;
	printf("Enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the array elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n positive elements:");
	for(i=0;i<n;i++)
	{
		if(a[i]>0)
		{
			printf("%d\t",a[i]);
			
		}
	}
	printf("\n negative elements:");
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		{
			printf("%d\t",a[i]);
		}
	}
	return 0;
 } 
 
