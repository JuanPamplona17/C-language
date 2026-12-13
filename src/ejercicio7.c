#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    int i, j;
    pid_t pid = fork();

    if (pid != 0)
    {
        // Proceso padre
        for (i = 0; i < 10; i++) // Reducimos las iteraciones para facilitar la lectura
        {
            for (j = 0; j < 1000; j++)
                ; // Carga de trabajo ficticia
            printf("Proceso padre. Indice i=%d\n", i);
        }
    }
    else
    {
        // Proceso hijo
        for (i = 0; i < 10; i++) // Reducimos las iteraciones
        {
            for (j = 0; j < 1000; j++)
                ; // Carga de trabajo ficticia
            printf("Proceso hijo. Indice i=%d\n", i);
        }
        exit(0); // Termina el proceso hijo
    }

    return 0;
}
