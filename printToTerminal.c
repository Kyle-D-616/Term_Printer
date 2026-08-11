#include <stdio.h>
#include <string.h>
//#include "printToTerminal.h"

void formatError(char *error) {
	int i;
	for (i = 0; i < strlen(error); ++i) {
		printf("%c\n", error[i]);
	}
}


int main(){
	char *stackTrace = "this is an error";
	
	formatError(stackTrace);

	return 0;
}
