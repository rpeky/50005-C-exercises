#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main(void) {
	// TODO: assign pid appropriate type
	(void) pid;

	// TODO: make the fork syscall
	pid = NULL;

	/*
		TODO: 
		1) Check pid value for error, raise perror, exit
		2) Check pid value if child, output "Child exiting", exit
		3) Check pid value if parent, output "Child is PID: [childpid]",
		exit
	*/
	switch (pid) {

		default:
			exit(EXIT_SUCCESS);

	}
}
