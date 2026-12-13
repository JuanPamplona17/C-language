#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    char buffer[256];
    ssize_t bytesRead;

    // Abrir el archivo en modo solo lectura
    fd = open("prueba.txt", O_RDONLY);
    if (fd == -1)
    {
        perror("Error al abrir el archivo.");
        return 1;
    }

    // Leer el contenido del archivo y mostrarlo en la terminal
    while ((bytesRead = read(fd, buffer, sizeof(buffer) - 1)) > 0)
    {
        buffer[bytesRead] = '\0'; // Asegurar el término del string
        printf("%s", buffer);     // Imprimir el contenido leído
    }

    if (bytesRead == -1)
    {
        perror("Error al leer el archivo");
    }

    close(fd); // Cerrar el archivo
    return 0;
}