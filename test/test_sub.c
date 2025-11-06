#include "test_sub.h"
#include <stdio.h>
#include "sub.h"

void test_sub(){
	printf("We are testing sub function!\n");
	if(sub(2,5) != -3){

	printf("Sub failed at sub(2,5) != -3 !\n");

	}else{

	printf("Test successful sub(2,5) = -3\n");

	}
	if(sub(-2,-2) != 0){

	printf("Sub failed at sub(-2-2) != 0 !\n");
	
	}else{

	printf("Test successful sub(-2,-2) = 0 \n");

	}
	if(sub(-1, 2147483647) != -(2147483647+1) ){
	printf("Sub failed at sub(-1, INT_MAX) != -(INT_MAX+1) !\n");
	}else{

	printf("Test successful sub(-1, INTMAX) = -(INTMAX + 1) \n");

	}

}

