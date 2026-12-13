#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    int i;
    char buffer[256];
    ssize_t bytesRead;

    // Escribir en el archivo
    fd = open("prueba.txt", O_CREAT | O_WRONLY | O_TRUNC, 0600);
    if (fd == -1)
    {
        perror("Error al crear el archivo");
        return 1;
    }

    for (i = 0; i < 10; i++)
    {
        dprintf(fd, "%d\n", i); // Escribir cada número seguido de un salto de línea
    }

    close(fd); // Cerrar el archivo después de escribir

    // Leer y mostrar el contenido del archivo
    fd = open("prueba.txt", O_RDONLY);
    if (fd == -1)
    {
        perror("Error al abrir el archivo para lectura");
        return 1;
    }

    printf("Contenido del archivo:\n");
    while ((bytesRead = read(fd, buffer, sizeof(buffer) - 1)) > 0)
    {
        buffer[bytesRead] = '\0'; // Asegurar el término del string
        printf("%s", buffer);     // Imprimir el contenido leído
    }

    if (bytesRead == -1)
    {
        perror("Error al leer el archivo");
    }

    close(fd); // Cerrar el archivo después de leer

    return 0;
}
