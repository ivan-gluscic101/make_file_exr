#include "add.h"
#define INT_MAX 2147483647
#define INT_MIN -(INT_MAX) - 1  
#include <stdio.h>

int add(int a , int b){
	long sum = (long)a + (long)b;
	if(sum > INT_MAX){
		printf("Overload value, larger than INT_MAX! \n");
		return INT_MAX;
	}else if(sum < INT_MIN){
		printf("Underload value, smaller than INT_MIN! \n");
		return INT_MIN;
	}else{


	return (int)sum;

	}
}
