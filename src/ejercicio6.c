#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("inicio test\n");

    if (fork() == 0)
    {
        printf("yo soy el hijo, mi PID es %d y el PID de mi padre es %d\n", getpid(), getppid());
    }
    else
    {
        printf("yo soy el padre, mi PID es %d\n", getpid());
    }

    return 0;
}