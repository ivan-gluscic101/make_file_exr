#include "sub.h"
#define INT_MAX 2147483647
#define INT_MIN -(INT_MAX) - 1 
#include <stdio.h>

int sub(int a, int b){
	long difference = (long)a - (long)b;
	if(difference > INT_MAX){
		printf("Overloaded value, larger than INT_MAX! \n");
		return INT_MAX;
	}
	else if(difference < INT_MIN){
		printf("Underloaded value, lesser than INT_MIN! \n");
		return INT_MIN;
	}else{

		return (int)difference;
		}

}
