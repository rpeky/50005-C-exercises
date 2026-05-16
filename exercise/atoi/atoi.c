#include "atoi.h"
#include <limits.h>
#include <stddef.h>

/*
	For this exmaple of atoi, we expect a null terminated string
	We expect the output to be an integer value

*/
int cse_atoi(char *str) {
	(void)str;
	int result;

	// TODO: check if str ptr has a valid value

	// TODO: check for formatting characters and skip them by moving the
	// pointer forwards

	// TODO: check the first digit for a sign, move pointer forward

	// TODO: Check if the dereference value is a valid digit

	// TODO: parse/convert the character form to integer form,
	// continue to parse until the whole number is converted
	while (1) {
		result = -1;

		// TODO: Handle integer over/under flow

		break;
	}

	// TODO: double check output is an integer
	return result;
}
