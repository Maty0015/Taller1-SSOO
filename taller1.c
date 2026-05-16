#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    char entrada[1024];

    while (1) {
        // 1) Proporcionar un prompt [cite: 1970]
        printf("matias_shell> ");
        fflush(stdout); 

        // 2) Leer comando desde teclado 
        if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
            break;
        }

        // Limpiar el salto de línea (Enter)
        entrada[strcspn(entrada, "\n")] = 0;

        // 5) Si se presiona "enter" sin comando, repetir prompt [cite: 1977]
        if (strlen(entrada) == 0) {
            continue;
        }

        // 3) Soportar el comando exit para terminar [cite: 1974]
        if (strcmp(entrada, "exit") == 0) {
            break;
        }

        // --- NUEVO: REQUERIMIENTO 2 (Parsear entrada para argumentos)  ---
        char *args[64]; // Arreglo para el comando y sus argumentos
        int i = 0;

        // strtok divide el string en "tokens" usando el espacio como separador
        char *token = strtok(entrada, " ");
        while (token != NULL && i < 63) {
            args[i++] = token;
            token = strtok(NULL, " ");
        }
        args[i] = NULL; // El último elemento debe ser NULL para execvp [cite: 1987]

        // --- REQUERIMIENTO 6 (Ejecución en proceso concurrente) [cite: 1979] ---
        pid_t pid = fork(); // Llamada a sistema fork() [cite: 1960, 1986]

        if (pid < 0) {
            perror("Error en fork");
        } 
        else if (pid == 0) {
            // PROCESO HIJO
            // Usamos execvp para ejecutar el comando con sus argumentos [cite: 1979, 1987]
            if (execvp(args[0], args) == -1) {
                // 4) Error si el comando no existe 
                printf("matias_shell: comando no encontrado: %s\n", args[0]);
                exit(EXIT_FAILURE); // Llamada a sistema exit [cite: 1988]
            }
        } 
        else {
            // PROCESO PADRE
            // Espera el término de la ejecución (foreground) [cite: 1980, 2001]
            wait(NULL); 
        }
    }

    return 0;
}