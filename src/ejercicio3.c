#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int i, fd;

    // Crear o abrir el archivo "pueba" con permisos de escritura
    fd = open("prueba.txt", O_CREAT | O_WRONLY | O_TRUNC, 0600);
    if (fd == -1)
    {
        perror("Error al crear el archivo.");
        return 1;
    }

    // Escribir los números del 0 al 9 en formato de texto
    for (i = 0; i < 10; i++)
    {
        dprintf(fd, "%d\n", i); // Escribir cada número seguido de un salto de línea
    }
    close(fd); // Cerrar el archivo

    return 0;
}