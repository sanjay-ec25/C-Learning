#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if(pid == 0)
    {
        printf("Child: I am working\n");
        sleep(2);

        printf("Child: Work completed\n");
        exit(5);
    }
    else
    {
        int status;

        printf("Parent: Waiting for child\n");
        wait(&status);

        printf("Parent: Child terminated\n");
        printf("Parent: Child exit code = %d\n", WEXITSTATUS(status));
    }

    return 0;
}
