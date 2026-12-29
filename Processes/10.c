#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    // Both parent and child run this line!
    pid_t result = wait(NULL);

    if (pid == 0) {
        // Child process: has no children of its own
        printf("Child: wait() returned %d\n", result);
    } else if (pid > 0) {
        // Parent process: waited for the child to finish
        printf("Parent: wait() returned child PID %d\n", result);
    }

    return 0;
}

