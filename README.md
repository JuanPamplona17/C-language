# Ejercicios en Lenguaje C (Sistemas Operativos / POSIX)

Conjunto de programas en **C** para practicar sintaxis básica, llamadas al sistema POSIX para manejo de archivos (`open`, `read`, `dprintf`, `close`) y creación/sincronización de procesos (`fork`, `wait`, `getpid`, `getppid`).

## Estructura

- `src/`: código fuente en C:
  - `ejercicio1.c`: imprime `"hola mundo!"`.
  - `ejercicio2.c`: declara variables de tipo `char`, `int` y `float` y las muestra por consola.
  - `ejercicio3.c`: crea/trunca `prueba.txt` con `open` y escribe los números del `0` al `9` usando `dprintf`.
  - `ejercicio4.c`: abre `prueba.txt` en modo solo lectura con `open` y muestra su contenido usando `read`.
  - `ejercicio5.c`: escribe los números del `0` al `9` en `prueba.txt` y luego los vuelve a leer y mostrar.
  - `ejercicio6.c`: crea un proceso hijo con `fork()` e imprime los PIDs del padre y del hijo.
  - `ejercicio7.c`: ejecuta bucles concurrentes entre el proceso padre y el proceso hijo creados con `fork()`.
  - `ejercicio8.c`: escribe `0..9` en `prueba.txt`, abre el descriptor de lectura y lo comparte entre padre e hijo tras `fork()`, alternando lecturas byte a byte.
- `build/`: binarios compilados (`ejercicio1` a `ejercicio8`).
- `prueba.txt`: archivo de datos de prueba generado/leído por los ejercicios 3, 4, 5 y 8.

## Requisitos

- Entorno POSIX/Linux con `gcc`.

## Cómo compilar y ejecutar

```bash
gcc src/ejercicio1.c -o build/ejercicio1
./build/ejercicio1
```

Para ejecutar los ejercicios que leen o crean `prueba.txt` (por ejemplo `ejercicio4` o `ejercicio8`), hazlo desde la carpeta `C-language/` para que encuentren `./prueba.txt`:

```bash
./build/ejercicio5
```
