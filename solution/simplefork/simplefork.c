#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main(void) {
	pid_t pid;

	/*

	SIGCHLD is sent to the parent process when child exits

	Setting SIGCHLD to SIG_IGN avoids the child from becoming a zombie
	process by telling the OS the parent process does not care about
	the child's exit status

	OS by right should clean up the child, so no zombie process will be
	leftover

	Otherwise the parent process has to make a wait() or waitpid() syscall

	*/
	if (signal(SIGCHLD, SIG_IGN) == SIG_ERR) {
		perror("signal");
		exit(EXIT_FAILURE);
	}

	pid = fork();

	// use switch or an if else to check the pid value to branch
	// the appropriate action
	// read [man 2 fork] to understand the fork syscall better
	/*
		-1 -> error, no child created
		0  -> inside the child process
		>0 -> inside the parent process, pid is the child's PID value
	*/
	switch (pid) {
	// error fork failed
	case -1:
		perror("fork");
		exit(EXIT_FAILURE);

	// pid == 0 -> inside child process
	case 0:
		puts("Child exiting");
		exit(EXIT_SUCCESS);

	// pid > 0 -> inside parent process
	default:
		printf("Child is PID %jd\n", (intmax_t)pid);
		puts("Parent exiting.");
		exit(EXIT_SUCCESS);
	}
}
