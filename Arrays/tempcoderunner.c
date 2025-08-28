#include <stdio.h>
#include <stdlib.h>

int main()
{
	int r, c, i, j;
	scanf("%d",&r);
	scanf("%d",&c);
	int** arr = (int**)malloc(r * sizeof(int*));
	for (i = 0; i < r; i++)
		arr[i] = (int*)malloc(c * sizeof(int));
	
	printf("Enter the elements");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	printf("the elements are:\n");
	for (i = 0; i < r; i++)
	{
		for (j = 0; j < c; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	/* Code for further processing and free the
	dynamically allocated memory */

	for (int i = 0; i < r; i++)
		free(arr[i]);

	free(arr);

	return 0;
}
// Note that arr[i][j] is same as *(*(arr+i)+j)