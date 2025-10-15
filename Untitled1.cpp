#include<stdio.h>
int main()
{
	int a[100],n,i,j,x,first,last;
	printf("Enter no.of elements:");
	scanf("%d",&n);
	printf("Enter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter the x number:");
	scanf("%d",&x);
	for(i=0;i<n;i++)
	{
		if(a[i]==x)
		{
			first=i;
			break;
		}
	}
    printf("%d",n);
	}
	for(j=n-1;j>=0;j--)
	{
		if(a[j]==x)
		{
			last=j;
			break;
		}
	}
	printf("%d %d",first,last);
}
