#include "add.h"
#include "sub.h"
#include <stdio.h>
#include <stdbool.h>

int main(){
	int input;
	setbuf(stdout, NULL);
	printf("Would you like to add (1) or sub (0) > \n" );
	//fflush(stdout);
	scanf("%d", &input);
	bool addition = (input == 1) ? true : false;
	int x,y;
	int result;
	printf("Input your x and y values > \n");
	scanf("%d %d", &x, &y);
	if(addition){

	result = add(x,y);
	
	}else{

	result = sub(x,y);

	}
	
	printf("The result of your operation is > %d !", result);



	return 0;
}

