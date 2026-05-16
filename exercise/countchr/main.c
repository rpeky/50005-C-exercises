#include "countchr.h"
#include "testlib.h"

#include <limits.h>
#include <stddef.h>

int main(void) {
	test_start("countchr.c");

	// check normal cases
	test_equals_int(countchr("hello", 'l'), 2);
	test_equals_int(countchr("hello", 'h'), 1);
	test_equals_int(countchr("hello", 'x'), 0);

	// check invalid cases
	test_equals_int(countchr("", 'a'), 0);
	test_equals_int(countchr("aaaa", 'a'), 4);
	test_equals_int(countchr("abcabc", 'c'), 2);

	// check if there is some weird logic or early termination
	test_equals_int(countchr("banana", 'a'), 3);
	test_equals_int(countchr("banana", 'n'), 2);

	return test_end();
}
