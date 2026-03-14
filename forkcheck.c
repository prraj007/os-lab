/* C Program to create new process using Linux API system calls
   fork(), getpid(), and getppid() */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    int pid;

    pid = fork();

    if(pid < 0)
    {
        printf("Fork failed\n");
        exit(1);
    }
    else if(pid == 0)
    {
        printf("I am Child Process\n");
        printf("Child PID = %d\n", getpid());
        printf("Parent PID = %d\n", getppid());
    }
    else
    {
        printf("I am Parent Process\n");
        printf("Parent PID = %d\n", getpid());
    }

    return 0;
}
