#include<stdio.h>
#include"arraylib.h"

// #Cp - Array Helper Functions Assignment 
// Implements functions for 1D array operators 

// Display array elements 
void displayArray(int arr[], int size){
	for (int i = 0; i < size; i++){
		printf("%d ", arr[i]);
	}
	printf("\n");
}

// Find index of max element 
int findMaxIndex(int arr[], int size){
	int maxIndex = 0;
	for (int i = 1; i < size; i++){
		if (arr[i] > arr[maxIndex]){
			maxIndex = i;
		}
	}
	return maxIndex;
}

// Find index of min element
int findMinIndex(int arr[], int size){
	int minIndex = 0;
	for (int i = 1; i < size; i++){
		if (arr[i] < arr[minIndex]){
			minIndex = 0;
		}
	}
	return minIndex;
}

// Find Average 
float findAverage(int arr[], int size){
	int sum = 0;
	for (int i = 0; i < size; i++){
		sum += arr[i];
	}
	return (float)sum / size;
}

// Reverse array
void reverseArray(int arr[], int size){
	int start = 0, end = size - 1;
	while (start < end){
		int temp = arr[start];
		arr[start] = arr[end];
		arr[end] = temp;
		start++;
		end--;
	}
}

// Sort array (Bubble Sort)
void sortArray(int arr[], int size){
	for (int i = 0; i < size - 1; i++){
		for (int j = 0; j < size - i - 1; j++){
			if (arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

// Linear Search
int linearSearch(int arr[], int size, int value){
	for (int i = 0; i < size; i++){
		if (arr[i] == value){
			return i; // Found
		}
	}
	return - 1; // Not found
}
