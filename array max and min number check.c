#include <stdio.h>
int main()
{
	int a[40],n,i,max,min;
	printf("How many element: ");
	scanf("%d",&n);
	
	printf("Enter element:\n");
	for(i=0; i<n; i++)
		scanf("%d",&a[i]);
		
		max = min = a[0];
		for(i=1; i<n; i++)
		{
			if(a[i]>max) max = a[i];
			if(a[i]<min) min = a[i];
		}
		printf("Max = %d\nMin = %d\n",max,min);
		return 0;
}
