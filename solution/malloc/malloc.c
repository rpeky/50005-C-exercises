#include <stdlib.h>
#include <stdio.h>

int main() {
	int *intPtr;

	// malloc returns a void pointer, typecast it to the correct type
	intPtr = (int *)malloc(sizeof(int));

	// make sure to do your malloc error handling
	// os could refuse to give you memory / other freak accidents
	if (intPtr == NULL) {
		printf("malloc failed\n");
		exit(1);
	}

	// dereference the pointer and assign a value
	*intPtr = 42;

	// make sure you consume the int value and not the int ptr in printf
	printf("The value is %d\n", *intPtr);
	// free your pointers, otherwise memory leaks
	free(intPtr);
}
