// Online C compiler to run C program online
#include <stdio.h>

int main() {
   int n;
   scanf("%d",&n);
   int a[n],i;
   for(i=0;i<n;i++)
   {
       scanf("%d",&a[i]);
   }
   int j;
   
   for(i=0;i<n-1;i++)
    {
      for(j=0;j<n-1;j++)
      {
      	if(a[j]>a[j+1])
      	{
      		int temp=a[j];
      		a[j]=a[j+1];
      		a[j+1]=temp;
		  }
	  }
    	
	}int k;
	for(k=0;k<n;k++)
	{
		printf("%d ",a[k]);
	}
}
