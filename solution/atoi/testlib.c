#include "testlib.h"

#include <inttypes.h>
#include <stdio.h>
#include <string.h>

static int had_error = 0;

void test_start(char *filename){
	printf("Starting to test %s...\n", filename);
}

void _test_equals_int(int is, int should, char *file, int line){
	if (is != should) {
		printf("%s line %d: Expected %d, but got %d\n", 
			file, line, should, is);
		had_error = 1;
	}
}

void _test_equals_int64(int64_t is, int64_t should, char *file, int line){
	if (is != should) {
		printf("%s line %d: Expected %" PRId64 ", but got %" PRId64 "\n",
		       file, line, should, is);
		had_error = 1;
	}
}

void _test_equals_string(char *is, char *should, char *file, int line){
	if (is == NULL && should == NULL)
		return;

	if (is == NULL || should == NULL || strcmp(is, should) != 0) {
		printf("%s line %d: Expected \"%s\", but got \"%s\"\n",
		       file, line,
		       should == NULL ? "(null)" : should,
		       is == NULL ? "(null)" : is);
		had_error = 1;
	}
}

void _test_failed_message(char *message, char *file, int line){
	printf("%s line %d: %s\n", file, line, message);
	had_error = 1;
}

int test_end(void){
	if (had_error) {
		printf("You have errors in your solution. Please fix them.\n");
	} else {
		printf("All test cases passed. This does not mean your solution is correct.\n");
	}

	return had_error;
}
