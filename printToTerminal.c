#include <stdio.h>
#include <string.h>
//#include "printToTerminal.h"
#define RED(string) "\x1b[31m" string "\x1b[0m"

void formatError(char *error) {
	char *errorStart = strstr(error, "Error");
	if (errorStart != NULL) {
//		printf("this is " RED("red") "!\n"); 
	printf(RED("%s\n"), errorStart);
	}
}


int main(){
	char *stackTrace = "Here is some bullshit, here is the Error: this is program is all fuqed up";
	
	formatError(stackTrace);

	return 0;
}
