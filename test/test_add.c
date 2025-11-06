#include "add.h"
#include <stdio.h>


void test_add(){
	printf("We are testing the add(a,b) function \n");
	if(add(2, 3) != 5){
	
	printf("Test failed!, add(2,3) != 5 \n");
	
	}else{
	
	printf("Test successful add(2,3) = 5 \n");
	
	}
	if(add(0,-0) != 0){

	printf("Test failed!, add(0,0) != 0 \n");
	
	}else{

	printf("Test successful add(0,-0) = 0 \n");

	}
	if(add(2147483647, 1) != 2147483648){

	printf("Test failed!, add(INT_MAX,1 ) != INT_MAX + 1 \n");

	}else{

	printf("Test successful add(INT_MAX, 1) == INTMAX+1 \n");
	
	}
}
