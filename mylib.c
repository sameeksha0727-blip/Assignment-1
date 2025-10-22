#include<stdio.h>
#include<math.h>
#include"mylib.h"

// #Cp - Assignment: Function and Header Files
// Contains Armstrong, Adams,and Prime Palindrome functions

// Reverse digits of a number 
int reverseDigits(int n){
	int rev = 0;
	while(n > 0){
		rev = rev*10 + (n % 10);
		n/=10;
	}
	return rev;
}

// Check if a number is prime
int isPrime(int num){
	if (num < 2) return 0;
	for (int i = 2; i <= sqrt(num); i++){
		if (num % i == 0) return 0;
	}
	return 1;
}

// Check Armstrong number
int isArmstrong(int num){
	int original = num, sum = 0, digits = 0;
	int temp = num;
	while(temp > 0){
		digits++;
		temp/=10;
	}
	 
	temp = num;
	while(temp > 0){
		int d = temp % 10;
		sum += pow(d,digits);
		temp/=10;
	}
	
	return (sum == original);
}

// Check Adams number
int isAdams(int num){
	int sq = num*num;
	int rev = reverseDigits(num);
	int revSq = rev*rev;
	return (sq == reverseDigits(revSq));
}

// Check Prime Palindrome
int isPrimePalindrome(int num){
	if (isPrime(num) && num == reverseDigits(num))
	    return 1;
    else
	    return 0;
}
















