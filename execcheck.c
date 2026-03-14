/* Program to demonstrate exec() system call */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    int status;

    printf("Running ps with execl\n");

    if (fork() == 0)
    {
        execl("/bin/ps", "ps", "-f", NULL);
        perror("execl failed");
        exit(1);
    }

    wait(&status);

    if (WIFEXITED(status))
    {
        printf("Child exited with status: %d\n", WEXITSTATUS(status));
    }
    else
    {
        printf("Child did not exit successfully\n");
    }

    printf("Running ps with execlp\n");

    if (fork() == 0)
    {
        execlp("ps", "ps", "-f", NULL);
        perror("execlp failed");
        exit(1);
    }

    wait(&status);

    if (WIFEXITED(status))
    {
        printf("Child exited for execlp with status: %d\n", WEXITSTATUS(status));
    }
    else
    {
        printf("Child did not exit successfully\n");
    }

    printf("Done.\n");

    return 0;
}
