#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;

    printf("Parent Process Started\n");

    pid = fork();

    if (pid < 0)
    {
        printf("Fork Failed\n");
        return 1;
    }
    else if (pid == 0)
    {
        printf("Child Process Created\n");
        printf("Child PID: %d\n", getpid());

        execlp("ls", "ls", "-l", NULL);

        perror("exec failed");
        exit(1);
    }
    else
    {
        printf("Parent PID: %d\n", getpid());
        printf("Child PID: %d\n", pid);

        wait(NULL);

        printf("Child Process Completed\n");
        printf("Parent Process Completed\n");
    }

    return 0;
}
