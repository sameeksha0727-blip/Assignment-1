// #Cp - Main program to test array helper functions
#include<stdio.h>
#include"arraylib.h"

int main(){
	int arr[] = { 3, 1, 4, 1, 5 };
	int n = 5;
	
	printf("Original Array: ");
	displayArray(arr, n);
	
	printf("Max element index: %d\n", findMaxIndex(arr, n));
	
	printf("Min element index: %d\n", findMinIndex(arr, n));
	
	printf("Average: %.2f\n", findAverage(arr,n));
	
	printf("Reversed Array: ");
	reverseArray(arr, n);
	displayArray(arr, n);
	
	printf("Sorted Array: ");
	sortArray(arr, n);
	displayArray(arr, n);
	
	int value = 4;
	int index = linearSearch(arr, n, value);
	if (index != -1)
	   printf("Value %d found at index %d\n", value, index);
	else
	   printf("Value %d not found\n", value);
	   
	 return 0;
}