#include "atoi.h"
#include <limits.h>
#include <stddef.h>

/*
	For this exmaple of atoi, we expect a null terminated string
	We expect the output to be an integer value

*/
int cse_atoi(char *str) {
	// we use a long
	long result;
	char sign;

	// check if str ptr has a valid value
	// also in c sincle line if / for / while does not need brackets
	if (str == NULL)
		return -1;

	result = 0;
	sign = 1;

	// you can use it inline as well
	// use brackets for legibility though

	// check for formatting characters and skip them by moving the pointer
	// forwards
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;

	// check the first digit for a sign, move pointer forward
	if (*str == '-' || *str == '+') {
		if (*str == '-')
			sign = -1;
		str++;
	}

	// read the ascii table, we can compare the char itself to a decimal
	// since each character is mapped to a specific decimal value
	// alternatively (*str < 48 || *str > 39)
	if (*str < '0' || *str > '9')
		return -1;

	// now we should be in the number characters,
	// iterate through and add to long
	while (*str >= '0' && *str <= '9') {
		// slight magic here but (*str - '0') == (*str - 48)
		// we are taking the difference between the offsets to get
		// the integer value from the ascii table
		// shift the decimals one place to the left and add the new
		// ones place digit
		result = result * 10 + (*str - '0');

		// check for overflow / underflow for int size
		// integer overflow in C is undefined in the c standard
		// you are expected to handle the overflow yourself
		if (sign == 1 && result > INT_MAX)
			return -1;
		if (sign == -1 && -result < INT_MIN)
			return -1;

		str++;
	}

	// type case back to an integer value from the long
	return (int)(result * sign);
}
