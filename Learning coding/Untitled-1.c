#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>


int main() {
    printf("before fork: pid = %d, parent pid = %d\n", getpid(), getppid());

    pid_t pid = fork();

    if (pid < 0) {
        perror("Fork Failed");
        exit(1);
    }

    if (pid == 0) {
        // Child process
        printf("Child process: pid = %d, parent pid = %d\n", getpid(), getppid());
        // The child process does not need to wait for any child processes
    } else {
        // Parent process
        printf("Parent process: pid = %d\n", getpid());
        printf("Child process id = %d\n", pid);
        wait(NULL);  // Wait for the child process to finish
    }

    return 0;
}