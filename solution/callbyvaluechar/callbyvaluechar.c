#include <stdio.h>

// val is a pointer to a char pointer
// we pass the pointer this way so we can modify the input char * variable
void update_value(char **val) {
	// modify the function caller's char * variable to point to
	// the string literal of "YES"
	*val = "YES";
}

int main(void) {
	// create a string "NO"
	char *value = "NO";

	// pass the address of the pointer variable "value"
	/*
		We pass the address of the char * 
		since passing "value" itself will only pass a copy

		You will be unable to change the "value" variable in main
		using the update_value function this otherwise
	*/
	// value is the address of the first char in the string literal
	// &value is the address of the pointer to the string
	update_value(&value);

	// %s in printf expects a char * that is null terminated
	printf("value is %s\n", value);
}
