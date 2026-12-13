#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>

int main()
{
    int i, j;
    char dato;

    // Crear el archivo de prueba.txt con datos
    FILE *file = fopen("prueba.txt", "w");
    if (!file)
    {
        perror("Error al crear el archivo");
        return 1;
    }

    // Escribir números del 0 al 9 en el archivo
    for (i = 0; i < 10; i++)
    {
        fprintf(file, "%d", i);
    }
    fclose(file); // Cerrar el archivo después de escribir los datos

    // Abrir el archivo en modo solo lectura
    int fd = open("prueba.txt", O_RDONLY);
    if (fd == -1)
    {
        perror("Error al abrir el archivo");
        return 1;
    }

    pid_t pid = fork(); // Crear un proceso hijo

    if (pid > 0)
    { // Proceso padre
        // El proceso padre lee el archivo
        while (read(fd, &dato, sizeof(char)) > 0)
        { // Leer byte por byte
            // Simulación de trabajo
            for (j = 0; j < 100000; j++)
            {
            }
            // Imprimir el dato leído
            printf("Proceso padre. Dato=%c\n", dato);

            // Hacer que el padre espere un poco antes de que el hijo lea
            sleep(1); // Pausar al padre por 1 segundo
        }

        // Esperar a que el hijo termine de ejecutar
        wait(NULL);
    }
    else if (pid == 0)
    { // Proceso hijo
        // El proceso hijo lee el archivo
        while (read(fd, &dato, sizeof(char)) > 0)
        { // Leer byte por byte
            // Simulación de trabajo
            for (j = 0; j < 100000; j++)
            {
            }
            // Imprimir el dato leído
            printf("Proceso hijo. Dato=%c\n", dato);

            // Hacer que el hijo espere un poco antes de que el padre lea
            sleep(1); // Pausar al hijo por 1 segundo
        }
        exit(0); // Terminar el proceso hijo
    }

    close(fd); // Cerrar el archivo

    return 0;
}
