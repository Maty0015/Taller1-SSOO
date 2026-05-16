# Taller 1: Intérprete de Comandos (Shell)
**Asignatura:** Sistemas Operativos  
**Institución:** Universidad San Sebastián  
**Profesor:** Juan Felipe González Saavedra  

## Integrantes
* Matías Jara Inzunza

## Descripción del Proyecto
Desarrollo de un intérprete de comandos básico (shell) programado en lenguaje C para sistemas Unix/Linux. Implementa el manejo de procesos concurrentes en *foreground* mediante la jerarquía de llamadas a sistema `fork()`, `execvp()` y `wait()`.

## Instrucciones de Uso

### Requisitos previos
Tener instalado un compilador de C (`gcc`) y las herramientas esenciales de Linux (`build-essential`).

### Compilación
Para compilar el código fuente, ejecuta el siguiente comando en la terminal:
```bash
gcc taller1.c -o taller1

Para iniciar la shell, ejecuta el binario generado:

./taller1