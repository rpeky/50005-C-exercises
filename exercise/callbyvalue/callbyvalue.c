#include <stdio.h>
#include <stdlib.h>

void update_value(int *val) {
	// TODO: point to a new value
}

int main() {
	// TODO: allocate memory from heap
	int *value = NULL;

	// TODO: check if malloc succeeded
	if (value == NULL) {
	}

	// TODO: assign a value for the pointer to point to

	// pass the pointer to the function to modify the int in the heap
	update_value(value);

	// TODO: Replace NULL with appropriate value
	printf("value is %d\n", NULL);
	free(value);
}
