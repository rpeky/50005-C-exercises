#include "atoi.h"
#include "testlib.h"

#include <limits.h>
#include <stddef.h>

int main(void) {
	// output testing file
	test_start("atoi.c");

	// check basic conversion
	test_equals_int(cse_atoi("42"), 42);
	test_equals_int(cse_atoi("-42"), -42);
	test_equals_int(cse_atoi("+42"), 42);

	// check for spacing / formatting
	test_equals_int(cse_atoi("   123"), 123);
	test_equals_int(cse_atoi("\t\n  -12"), -12);

	// check if ignores invalid chars and basic error handling
	test_equals_int(cse_atoi("123abc"), 123);
	test_equals_int(cse_atoi("abc"), -1);
	test_equals_int(cse_atoi(""), -1);
	test_equals_int(cse_atoi(NULL), -1);

	// check for overflow limits
	test_equals_int(cse_atoi("2147483647"), INT_MAX);
	test_equals_int(cse_atoi("2147483648"), -1);
	test_equals_int(cse_atoi("-2147483648"), INT_MIN);
	test_equals_int(cse_atoi("-2147483649"), -1);

	return test_end();
}
