#include<stdio.h>

int main()
{
	int array[10], n, i, position, value;
	
	printf("Enter the number of elemnets: ");
	scanf(" %d", &n);
	
	printf("Enter the array elements: ");
	for(i = 0; i < n; i++)
	{
		scanf("%d", &array[i]);
	}
	
	printf("Enter the insertion position");
	scanf("%d", &position);
	
	printf("Enter the value to insert: ");
	scanf("%d", &value);
	
	for(i=n; i >= position; i++)
	{
		array[i] = array[i - 1];
	}
	array[position - 1] = value;
	n++;
	
	printf("Array after insertion: \n");
	for(i=0;i<n;i++)
	{
		printf("%d\t", array[i]);
	}
	printf("\n");
	
	return 0;	
}