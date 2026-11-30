//complete DMA program: sum of n integers
#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *p , n , i , sum=0;
	printf("enter no.of elements:");
	scanf("%d",&n);
	p=malloc((size_t)n*sizeof(int));
	if(p==NULL)
	{
		printf("memory allocation failed\n");
	}
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
		free(p);
		sum += p[i];
	}
	printf("sum = %d",sum);
	free(p);
	p=NULL;
	return 0;
}

