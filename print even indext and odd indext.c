/*w.c.p. to find the sum of even indext and odd indext elements separately*/
#include<stdio.h>
int main()
{
	int a[100],n,i;
	int evensum = 0, oddsum = 0;
	printf("Enter number of elements:");
	scanf("%d",&n);
	printf("Enter array elemenmts:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(i%2 == 0)
			evensum += a[i];
		else
			oddsum += a[i];
	}
	printf("Sum of even indexed elements = %d\n",evensum);
	printf("Sum of odd indexed elements =%d\n",oddsum);
	return 0;
}
