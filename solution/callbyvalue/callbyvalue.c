#include <stdio.h>
#include <stdlib.h>

void update_value(int *val) {
	// dereference the pointer and assign a new value for the pointer to
	// point to
	*val = 2;
}

int main() {
	// allocate memory space for one int from the heap and store the address
	// in value
	int *value = (int *)malloc(sizeof(int));

	// check if malloc succeeded
	if (value == NULL) {
		perror("malloc");
		exit(EXIT_FAILURE);
	}

	// assign a value for the pointer to point to
	*value = 12;

	// pass the pointer to the function to modify the int in the heap
	update_value(value);

	// make sure printf gets the int value and not the int * pointer
	// %d expects an int value to be printed in printf
	// *value dereferences the pointer to get the int value it points to
	printf("value is %d\n", *value);
	free(value);
}
