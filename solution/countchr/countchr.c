#include "countchr.h"

int countchr(char *string, char c) {
	// initialise a counter
	int counter = 0;

	// dereference the pointer, check if the char is valid
	// check ascii table on why this works [man ascii]
	while (*string) {
		counter += (*string == c);
		string++;
	}

	return counter;
}
