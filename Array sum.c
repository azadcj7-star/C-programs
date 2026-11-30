#include <stdio.h>
int main()
{
	int a[20],n,i,sum=0;
	printf("How many element: ");
	scanf("%d",&n);
	
	printf("Enter element: ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d",&a[i]);
		sum = sum + a[i];
	}
	printf("Sum = %d\n",sum);
	return 0;
}
